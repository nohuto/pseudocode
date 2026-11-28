/*
 * XREFs of sub_180409C40 @ 0x180409C40
 * Callers:
 *     sub_1804152B0 @ 0x1804152B0 (sub_1804152B0.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18040A088 @ 0x18040A088 (sub_18040A088.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180409C40()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_18040A088(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
