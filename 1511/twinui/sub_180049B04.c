/*
 * XREFs of sub_180049B04 @ 0x180049B04
 * Callers:
 *     sub_180053560 @ 0x180053560 (sub_180053560.c)
 * Callees:
 *     sub_180049B5C @ 0x180049B5C (sub_180049B5C.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180049B04()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  char v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_180049B5C(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, APTTYPE_STA);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
