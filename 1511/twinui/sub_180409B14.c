/*
 * XREFs of sub_180409B14 @ 0x180409B14
 * Callers:
 *     sub_1804153A0 @ 0x1804153A0 (sub_1804153A0.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180409F5C @ 0x180409F5C (sub_180409F5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180409B14()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_180409F5C(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
