/*
 * XREFs of sub_18025770C @ 0x18025770C
 * Callers:
 *     sub_18023F470 @ 0x18023F470 (sub_18023F470.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_18054DB90 @ 0x18054DB90 (sub_18054DB90.c)
 */

__int64 __fastcall sub_18025770C(int a1, int a2, __int64 a3, int a4, int a5, __int64 a6, wchar_t **a7)
{
  __int64 v9; // r15
  __int64 v10; // r14
  int v11; // ebx
  wchar_t *v12; // rax
  int v14; // [rsp+20h] [rbp-60h]
  int v16; // [rsp+30h] [rbp-50h]
  wchar_t *v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+68h] [rbp-18h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+78h] [rbp-8h]

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *a7 = 0LL;
  v9 = a1;
  v10 = a2;
  sub_1800C57DC((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  v11 = sub_18054DB90(a3, &v20);
  if ( v11 >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v16 = -1;
    v14 = a4;
    v11 = sub_1800C5F00(&v17, L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s", L"n", v20, v14, a5, v16, &pszDefault, a6);
    if ( v11 >= 0 )
    {
      v11 = sub_1800C5B48((__int64 *)&v17, L"&form=WB%s%s", off_1806AEBC0[v9], off_1806AEBA8[v10]);
      if ( v11 >= 0 )
      {
        v12 = v17;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a7 = v12;
      }
    }
    sub_1800C57DC((__int64)&v17);
  }
  sub_1800C57DC((__int64)&v20);
  return (unsigned int)v11;
}
