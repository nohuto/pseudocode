/*
 * XREFs of sub_180325344 @ 0x180325344
 * Callers:
 *     sub_180324900 @ 0x180324900 (sub_180324900.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180324724 @ 0x180324724 (sub_180324724.c)
 *     sub_1803248DC @ 0x1803248DC (sub_1803248DC.c)
 */

__int64 __fastcall sub_180325344(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __m128 v6; // xmm6
  __int64 v7; // rdi
  unsigned int v8; // eax
  __int64 result; // rax
  __int64 v10; // xmm1_8
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  if ( (unsigned int)sub_1803248DC(a1) )
    v6 = (__m128)0x3F6E147Bu;
  else
    v6 = (__m128)0x3F800000u;
  v7 = *(_QWORD *)(v5 + 64);
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, *a3);
  result = sub_180324724(a1, v8, &v11);
  v10 = v11;
  *(_QWORD *)((char *)a3 + 36) = _mm_unpacklo_ps(v6, v6).m128_u64[0];
  *(_QWORD *)((char *)a3 + 44) = v10;
  return result;
}
