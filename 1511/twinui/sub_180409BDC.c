/*
 * XREFs of sub_180409BDC @ 0x180409BDC
 * Callers:
 *     sub_180415580 @ 0x180415580 (sub_180415580.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18040A024 @ 0x18040A024 (sub_18040A024.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180409BDC()
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v3; // [rsp+60h] [rbp+18h] BYREF

  dwindex = *(_QWORD *)sub_18040A024(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v3);
  return (unsigned int)dwindex;
}
