/*
 * XREFs of sub_180448794 @ 0x180448794
 * Callers:
 *     sub_1804485F4 @ 0x1804485F4 (sub_1804485F4.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180448B28 @ 0x180448B28 (sub_180448B28.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180448794()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_180448B28(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(1, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
