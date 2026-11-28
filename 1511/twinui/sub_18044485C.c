/*
 * XREFs of sub_18044485C @ 0x18044485C
 * Callers:
 *     sub_1804446C4 @ 0x1804446C4 (sub_1804446C4.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180444DB0 @ 0x180444DB0 (sub_180444DB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18044485C()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_180444DB0(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(1, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
