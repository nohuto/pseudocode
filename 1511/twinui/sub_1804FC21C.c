/*
 * XREFs of sub_1804FC21C @ 0x1804FC21C
 * Callers:
 *     sub_1804FCE70 @ 0x1804FCE70 (sub_1804FCE70.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_1804FC43C @ 0x1804FC43C (sub_1804FC43C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1804FC21C()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_1804FC43C(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(1, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
