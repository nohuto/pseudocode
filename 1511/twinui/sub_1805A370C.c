/*
 * XREFs of sub_1805A370C @ 0x1805A370C
 * Callers:
 *     sub_1805A29B0 @ 0x1805A29B0 (sub_1805A29B0.c)
 *     sub_1805A3014 @ 0x1805A3014 (sub_1805A3014.c)
 *     sub_1805A3630 @ 0x1805A3630 (sub_1805A3630.c)
 *     sub_1805A4C60 @ 0x1805A4C60 (sub_1805A4C60.c)
 *     sub_1805A4CE4 @ 0x1805A4CE4 (sub_1805A4CE4.c)
 *     sub_1805A4DA0 @ 0x1805A4DA0 (sub_1805A4DA0.c)
 *     sub_1805A51B0 @ 0x1805A51B0 (sub_1805A51B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18032A104 @ 0x18032A104 (sub_18032A104.c)
 *     sub_18032A2E0 @ 0x18032A2E0 (sub_18032A2E0.c)
 *     sub_1805A28BC @ 0x1805A28BC (sub_1805A28BC.c)
 *     sub_1805A39BC @ 0x1805A39BC (sub_1805A39BC.c)
 */

__int64 __fastcall sub_1805A370C(__int64 a1, __int64 a2, int a3)
{
  char v4; // si
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r14
  DirectUI::Element *v11; // r15
  __int64 v12; // rax
  DirectUI::Element *v13; // r14
  __int64 v14; // rbx
  struct DirectUI::Element *Parent; // rax
  __m128 v16; // xmm11
  __m128 v17; // xmm1
  __m128 v18; // xmm10
  __m128 v19; // xmm9
  float v20; // xmm7_4
  float v21; // xmm8_4
  struct DirectUI::Element *v22; // rax
  int v23; // [rsp+30h] [rbp-51h]
  int v24; // [rsp+30h] [rbp-51h]
  __int64 v25; // [rsp+E8h] [rbp+67h] BYREF
  unsigned int v26; // [rsp+F0h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+100h] [rbp+7Fh] BYREF

  v4 = a2;
  if ( (_BYTE)a2 == *(_BYTE *)(a1 + 285) )
    return 0LL;
  v7 = -2147467259;
  if ( (_BYTE)a2 )
  {
    *(_DWORD *)(a1 + 252) = 0;
    LOBYTE(a2) = 1;
    sub_1805A39BC(a1, a2);
  }
  v8 = *(_QWORD *)(a1 + 168);
  v27 = 0LL;
  v25 = 0LL;
  v9 = sub_18030A118(v8);
  v10 = v9;
  if ( !v9 )
    goto LABEL_21;
  v11 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 184LL))(v9);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 192LL))(v10);
  v26 = 0;
  v13 = (DirectUI::Element *)v12;
  v14 = v4 ? 0LL : a1 + 252;
  Parent = DirectUI::Element::GetParent(v11);
  v7 = sub_18032A104(&v27, (__int64)Parent, (__int64)&v26, v14);
  if ( v7 < 0 )
    goto LABEL_21;
  v16 = (__m128)0x3F800000u;
  v17 = (__m128)(v4 ? 0x3F908421u : 0x3F800000u);
  v7 = sub_1805A28BC(
         &v25,
         v26,
         (__int64)v11,
         _mm_unpacklo_ps((__m128)0x3F000000u, (__m128)0x3F000000u).m128_i64[0],
         _mm_unpacklo_ps(v17, v17).m128_i64[0],
         v23,
         a3);
  if ( v7 < 0 )
    goto LABEL_21;
  if ( v13 )
  {
    if ( v4 )
      v16 = (__m128)0x3F908421u;
    v18 = (__m128)COERCE_UNSIGNED_INT((float)(int)DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 168)));
    v19 = (__m128)COERCE_UNSIGNED_INT((float)(int)DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 168)));
    v20 = (float)(int)DirectUI::Element::GetX(v13);
    v21 = (float)(int)DirectUI::Element::GetY(v13);
    v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] * 0.5) - v20) / (float)(int)DirectUI::Element::GetWidth(v13);
    v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] * 0.5) - v21) / (float)(int)DirectUI::Element::GetHeight(v13);
    v7 = sub_1805A28BC(
           &v25,
           v26,
           (__int64)v13,
           _mm_unpacklo_ps(v18, v19).m128_i64[0],
           _mm_unpacklo_ps(v16, v16).m128_i64[0],
           v24,
           a3);
  }
  if ( v7 >= 0 && (v22 = DirectUI::Element::GetParent(v11), v7 = sub_18032A2E0(&v27, (__int64)v22, v26), v7 >= 0) )
  {
    *(_BYTE *)(a1 + 285) = v4;
  }
  else
  {
LABEL_21:
    if ( v4 )
      sub_1805A39BC(a1, 0LL);
  }
  sub_1801F49F0(&v25);
  sub_1801F49F0(&v27);
  return (unsigned int)v7;
}
