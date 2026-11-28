/*
 * XREFs of USBPORT_SetRhPnpState @ 0x1C0007AA4
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000BC20 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetRhPnpState(__int64 a1, int a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 result; // rax
  __int64 v7; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3);
  result = *(unsigned int *)(v3 + 64);
  v7 = ((unsigned __int8)*(_DWORD *)(v3 + 180) + 1) & 7;
  *(_DWORD *)(v3 + 180) = v7;
  v7 *= 32LL;
  *(_DWORD *)(v7 + v3 + 192) = a2;
  *(_DWORD *)(v7 + v3 + 184) = a3;
  *(_DWORD *)(v7 + v3 + 188) = result;
  *(_DWORD *)(v3 + 64) = a2;
  return result;
}
