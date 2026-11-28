/*
 * XREFs of sub_180409CA4 @ 0x180409CA4
 * Callers:
 *     sub_180415490 @ 0x180415490 (sub_180415490.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18040A0EC @ 0x18040A0EC (sub_18040A0EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180409CA4()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_18040A0EC(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
