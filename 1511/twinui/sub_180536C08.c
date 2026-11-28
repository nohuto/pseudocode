/*
 * XREFs of sub_180536C08 @ 0x180536C08
 * Callers:
 *     sub_180535620 @ 0x180535620 (sub_180535620.c)
 *     sub_18053652C @ 0x18053652C (sub_18053652C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18052CC08 @ 0x18052CC08 (sub_18052CC08.c)
 *     sub_180530650 @ 0x180530650 (sub_180530650.c)
 */

int __fastcall sub_180536C08(__int64 a1, int a2, tagRECT *a3)
{
  HWND v5; // rdx
  HWND v7; // rdx
  int *v8; // rax
  int v9; // edx
  int v10; // r14d
  _DWORD *v11; // rcx
  tagRECT v12; // xmm1
  tagRECT v13; // xmm0
  int v14; // r9d
  int v15; // r8d
  int v16; // ecx
  int v17; // r9d
  int v18; // ecx
  int v19; // r9d
  int v20; // r8d
  int v21; // r9d
  tagRECT v23; // [rsp+20h] [rbp-50h] BYREF
  int v24[4]; // [rsp+30h] [rbp-40h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-30h] BYREF
  tagPOINT v26[2]; // [rsp+50h] [rbp-20h] BYREF

  v5 = *(HWND *)(a1 + 192);
  *(_OWORD *)&Points[0].x = *(_OWORD *)(a1 + 76);
  MapWindowPoints(0LL, v5, Points, 2u);
  v7 = *(HWND *)(a1 + 192);
  *(_OWORD *)&v26[0].x = *(_OWORD *)(a1 + 124);
  LODWORD(v8) = MapWindowPoints(0LL, v7, v26, 2u);
  v9 = *(_DWORD *)(a1 + 72);
  v10 = 100;
  if ( (v9 & 0x860C02) == 0 )
    goto LABEL_5;
  v8 = 0LL;
  v11 = dword_1806D5710;
  while ( (v9 & *v11) == 0 )
  {
    v8 = (int *)(unsigned int)((_DWORD)v8 + 1);
    v11 += 2;
    if ( (unsigned int)v8 >= 6 )
      goto LABEL_5;
  }
  v10 = dword_1806D5710[2 * (_QWORD)v8 + 1];
  if ( v10 == 100 )
    goto LABEL_5;
  LODWORD(v8) = *(_DWORD *)(a1 + 208);
  v14 = *(_DWORD *)(a1 + 212);
  if ( (v9 & 0x20000) == 0 )
  {
    if ( (v9 & 0x40000) != 0 )
    {
      v18 = _mm_cvtsi128_si32(*(__m128i *)&Points[0].x);
      v19 = ((int)v8 - *(_DWORD *)(a1 + 200)) / 2;
      v20 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Points[0].x, 8));
      v23 = *(tagRECT *)&Points[0].x;
      v21 = v19 - (v20 - v18) / 2 - v18;
      Points[0].x = v21 + v18;
      Points[1].x = v21 + v20;
      goto LABEL_12;
    }
LABEL_5:
    v12 = *(tagRECT *)&v26[0].x;
    goto LABEL_6;
  }
  v23 = *(tagRECT *)&Points[0].x;
  v15 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Points[0].x, 12));
  v16 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Points[0].x, 4));
  v17 = v14 - (v15 - v16) / 2 - *(_DWORD *)(a1 + 204) - v16;
  Points[1].y = v17 + v15;
  Points[0].y = v17 + v16;
LABEL_12:
  v8 = sub_180530650(v24, &v23.left, v26, (int *)Points);
  v12 = *(tagRECT *)v8;
  *(_OWORD *)&v26[0].x = *(_OWORD *)v8;
LABEL_6:
  v13 = 0LL;
  v23 = 0LL;
  if ( a2 )
  {
    if ( a2 != 1 )
      goto LABEL_17;
    v13 = v12;
  }
  else
  {
    v13 = *(tagRECT *)&Points[0].x;
  }
  v23 = v13;
LABEL_17:
  if ( v10 == 100 )
  {
    *a3 = v13;
  }
  else
  {
    *(float *)v24 = (float)((float)(Points[1].x - Points[0].x) * 0.5) + (float)Points[0].x;
    *(float *)&v24[1] = (float)((float)(Points[1].y - Points[0].y) * 0.5) + (float)Points[0].y;
    LODWORD(v8) = sub_18052CC08(&v23.left, (float *)v24, v10, a3);
    if ( (*(_DWORD *)(a1 + 72) & 0x40000) != 0 )
      LODWORD(v8) = OffsetRect(a3, 0, -a3->top);
  }
  return (int)v8;
}
