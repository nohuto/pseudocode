/*
 * XREFs of USBPORT_AddPipeHandle @ 0x1C00090CC
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003A48 (USBPORT_CloneDevice.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CC00 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_AddPipeHandle(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rdx
  __int64 result; // rax

  USBPORT_AssertSig(a1);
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
