/*
 * XREFs of sub_1802C3250 @ 0x1802C3250
 * Callers:
 *     sub_1802C48E4 @ 0x1802C48E4 (sub_1802C48E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802BCE30 @ 0x1802BCE30 (sub_1802BCE30.c)
 *     sub_1802BD558 @ 0x1802BD558 (sub_1802BD558.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C3250(__m128i *a1, HSTRING *a2, __m128i *a3)
{
  int v5; // esi
  HSTRING v6; // rdx
  __m128i v7; // xmm1
  HSTRING newString[2]; // [rsp+20h] [rbp-30h] BYREF
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __m128i v11; // [rsp+40h] [rbp-10h] BYREF
  HRESULT v12; // [rsp+78h] [rbp+28h] BYREF

  newString[1] = (HSTRING)-2LL;
  v12 = 0;
  sub_1802BCE30(newString, a2, &v12);
  v5 = v12;
  if ( v12 >= 0 )
  {
    v10.m128i_i64[0] = 0LL;
    v10.m128i_i8[8] = 0;
    v11 = *a3;
    v5 = sub_1802BD558((__int64)&v10, &v11);
    if ( v5 >= 0 )
    {
      v6 = (HSTRING)a1[3].m128i_i64[1];
      a1[3].m128i_i64[1] = (__int64)newString[0];
      newString[0] = v6;
      v11 = a1[4];
      v7 = v11;
      a1[4] = v10;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v7, 8)) )
      {
        sub_1802AC0F8((volatile signed __int32 *)v11.m128i_i64[0]);
      }
      else if ( v11.m128i_i64[0] )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11.m128i_i64[0] + 16LL))(v11.m128i_i64[0]);
      }
    }
  }
  sub_1801E0930(newString);
  return (unsigned int)v5;
}
