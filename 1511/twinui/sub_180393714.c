/*
 * XREFs of sub_180393714 @ 0x180393714
 * Callers:
 *     sub_1803942B0 @ 0x1803942B0 (sub_1803942B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180393480 @ 0x180393480 (sub_180393480.c)
 *     sub_1803934D0 @ 0x1803934D0 (sub_1803934D0.c)
 *     sub_180393ED0 @ 0x180393ED0 (sub_180393ED0.c)
 */

_UNKNOWN **__fastcall sub_180393714(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __m128i *v13; // rax
  __m128i v14; // [rsp+20h] [rbp-58h]
  __m128i v15; // [rsp+30h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = &retaddr;
  if ( !*(_BYTE *)(a1 + 58) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v9 = a4;
    v10 = a3;
    v11 = a2;
    v12 = a1;
    if ( *(_BYTE *)(a1 + 56) )
    {
      sub_1803934D0((_QWORD *)a1, a2, a3, a4);
    }
    else
    {
      *(_BYTE *)(a1 + 56) = 1;
      while ( 1 )
      {
        sub_180393ED0(v12, v11, v10, v9);
        if ( !*(_QWORD *)(a1 + 32) || *(_BYTE *)(a1 + 96) || !*(_BYTE *)(a1 + 59) )
          break;
        v13 = *(__m128i **)(a1 + 24);
        v15 = *v13;
        v14 = v13[1];
        sub_180393480(a1 + 24);
        v12 = a1;
        v10 = v14.m128i_i64[0];
        v9 = _mm_srli_si128(v14, 8).m128i_u64[0];
        v11 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
      }
      *(_BYTE *)(a1 + 56) = 0;
    }
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return result;
}
