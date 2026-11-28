/*
 * XREFs of sub_18013C8DC @ 0x18013C8DC
 * Callers:
 *     sub_1800C2414 @ 0x1800C2414 (sub_1800C2414.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18013C934 @ 0x18013C934 (sub_18013C934.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18013C8DC()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_18013C934(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
