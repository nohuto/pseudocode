/*
 * XREFs of sub_1802953E0 @ 0x1802953E0
 * Callers:
 *     sub_180294550 @ 0x180294550 (sub_180294550.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180293ADC @ 0x180293ADC (sub_180293ADC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802953E0(__int64 a1)
{
  signed __int32 v1; // ebx
  __int64 *v2; // rax
  __int128 v4; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v5; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)&v4 = a1;
  DWORD2(v4) = 0;
  v1 = _InterlockedExchangeAdd(&dword_18075A1E4, 1u);
  v2 = sub_180293ADC(&v5, &v4);
  sub_1800F16B0(3, 64, v1 + 1, 0, *v2, 0LL);
  return sub_18013290C(&v5);
}
