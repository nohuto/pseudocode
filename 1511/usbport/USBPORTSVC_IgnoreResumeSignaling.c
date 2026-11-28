/*
 * XREFs of USBPORTSVC_IgnoreResumeSignaling @ 0x1C0020900
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTSVC_IgnoreResumeSignaling(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  return (*(_DWORD *)(v1 + 1328) >> 17) & 1;
}
