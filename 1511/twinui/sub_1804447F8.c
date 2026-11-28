/*
 * XREFs of sub_1804447F8 @ 0x1804447F8
 * Callers:
 *     sub_180444524 @ 0x180444524 (sub_180444524.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180444D4C @ 0x180444D4C (sub_180444D4C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1804447F8()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_180444D4C(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(1, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
