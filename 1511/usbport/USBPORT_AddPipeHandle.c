/*
 * XREFs of USBPORT_AddPipeHandle @ 0x1C0016C58
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003BB8 (USBPORT_CloneDevice.c)
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 */

__int64 __fastcall USBPORT_AddPipeHandle(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // rcx
  ULONG_PTR v5; // rax
  _QWORD *v6; // rdx
  __int64 result; // rax

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x48766544u);
  if ( (*(_DWORD *)(a2 + 12) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( v4 != 235802126 )
    {
      v5 = USBPORT_EndpointFromHandle(v4);
      *(_QWORD *)(v5 + 604) = v5;
      *(_QWORD *)(v5 + 612) = a2;
      *(_QWORD *)(v5 + 620) = a1;
    }
  }
  v6 = *(_QWORD **)(a1 + 184);
  result = a2 + 32;
  *(_QWORD *)(a2 + 32) = a1 + 176;
  *(_QWORD *)(a2 + 40) = v6;
  if ( *v6 != a1 + 176 )
    __fastfail(3u);
  *v6 = result;
  *(_QWORD *)(a1 + 184) = result;
  return result;
}
