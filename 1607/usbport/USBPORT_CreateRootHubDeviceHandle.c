/*
 * XREFs of USBPORT_CreateRootHubDeviceHandle @ 0x1C0038A54
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000BC20 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004194 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000EDAC (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001B1EC (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C001BF84 (USBPORT_InitRootHubDeviceHandle.c)
 */

__int64 __fastcall USBPORT_CreateRootHubDeviceHandle(__int64 a1)
{
  ULONG_PTR v1; // rbx
  struct _KEVENT *v2; // rax
  ULONG_PTR v3; // rsi
  unsigned int v4; // edi
  int inited; // eax
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F445052u);
  v2 = USBPORT_AllocDeviceHandle(*(_QWORD *)(v1 + 16));
  *(_QWORD *)(v1 + 1024) = v2;
  v3 = (ULONG_PTR)v2;
  if ( v2 )
  {
    inited = USBPORT_InitRootHubDeviceHandle(*(_QWORD *)(v1 + 16), *(_QWORD *)(v1 + 1048), (ULONG_PTR)v2);
    v6 = *(_QWORD *)(v1 + 16);
    v4 = inited;
    if ( inited < 0 )
    {
      USBPORT_SetDeviceHandleState(v6, v3, 4, 12);
      USBPORT_DeleteDeviceHandle(*(_QWORD *)(v1 + 16), v3, 0xCu);
      *(_QWORD *)(v1 + 1024) = 0LL;
    }
    else
    {
      USBPORT_SetDeviceHandleState(v6, v3, 4, 13);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
