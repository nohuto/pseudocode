/*
 * XREFs of sub_18042D8B0 @ 0x18042D8B0
 * Callers:
 *     sub_18042D7E4 @ 0x18042D7E4 (sub_18042D7E4.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18042DF54 @ 0x18042DF54 (sub_18042DF54.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18042D8B0()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_18042DF54(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(1, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
