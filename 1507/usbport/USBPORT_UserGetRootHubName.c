/*
 * XREFs of USBPORT_UserGetRootHubName @ 0x1C003E120
 * Callers:
 *     USBPORT_LegacyGetUnicodeName @ 0x1C003D2AC (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D5D8 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C00088EC (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009B98 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_GetSymbolicName @ 0x1C003CCC8 (USBPORT_GetSymbolicName.c)
 */

void __fastcall USBPORT_UserGetRootHubName(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v6; // r14d
  __int64 v7; // rax
  _QWORD *v8; // r12
  unsigned int Length; // edi
  int SymbolicName; // ebx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-38h] BYREF

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v6 = a2[2] - 22;
  memset(a3, 0, v6);
  v7 = USBPORT_RefRootHubPdo(a1, 3u);
  v8 = (_QWORD *)v7;
  if ( v7 )
  {
    Length = 0;
    SymbolicName = USBPORT_GetSymbolicName(a1, v7, &UnicodeString);
    if ( SymbolicName >= 0 )
    {
      Length = UnicodeString.Length;
      v11 = UnicodeString.Length;
      if ( UnicodeString.Length > v6 )
      {
        v11 = v6;
        SymbolicName = -1073741789;
      }
      if ( v11 )
        memmove(a3 + 1, UnicodeString.Buffer, v11);
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
        *(_DWORD *)v13 = 1936618824;
        *(_QWORD *)(v13 + 8) = &UnicodeString;
      }
      RtlFreeUnicodeString(&UnicodeString);
    }
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_QWORD *)(v15 + 8) = SymbolicName;
      *(_QWORD *)(v15 + 24) = Length;
      *(_DWORD *)v15 = 1296975975;
      *(_QWORD *)(v15 + 16) = v6;
    }
    if ( SymbolicName < 0 )
    {
      v16 = 5;
      if ( SymbolicName == -1073741789 )
        v16 = 7;
      a2[1] = v16;
    }
    else
    {
      a2[1] = 0;
      *a3 = Length + 2;
    }
    a2[3] = Length + 22;
    USBPORT_DerefRootHubPdo(a1, v8, 3);
  }
}
