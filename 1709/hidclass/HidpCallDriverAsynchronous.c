/*
 * XREFs of HidpCallDriverAsynchronous @ 0x1C000FC44
 * Callers:
 *     HidpGetDeviceString @ 0x1C0012A1C (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C0012B58 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0012C38 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C0012D00 (HidpGetPhysicalDescriptor.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0006890 (HidpCallDriver.c)
 */

__int64 __fastcall HidpCallDriverAsynchronous(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a1 + 64) + 32LL;
  *(_QWORD *)(v2 - 16) = HidpAsynchronousCallCompletion;
  *(_QWORD *)(v2 - 8) = v3;
  *(_BYTE *)(v2 - 69) = -32;
  return HidpCallDriver(a1, a2);
}
