/*
 * XREFs of sub_1803E0C28 @ 0x1803E0C28
 * Callers:
 *     sub_1803E3234 @ 0x1803E3234 (sub_1803E3234.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_1803E0DB4 @ 0x1803E0DB4 (sub_1803E0DB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E0C28(__int64 a1, volatile signed __int32 *a2)
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  dwindex = *(_QWORD *)sub_1803E0DB4(&v5);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(dwindex) = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v5);
  return (unsigned int)dwindex;
}
