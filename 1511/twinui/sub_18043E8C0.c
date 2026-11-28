/*
 * XREFs of sub_18043E8C0 @ 0x18043E8C0
 * Callers:
 *     sub_18043E5EC @ 0x18043E5EC (sub_18043E5EC.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18043EF94 @ 0x18043EF94 (sub_18043EF94.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18043E8C0()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_18043EF94(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(1, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
