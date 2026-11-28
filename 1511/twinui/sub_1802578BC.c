/*
 * XREFs of sub_1802578BC @ 0x1802578BC
 * Callers:
 *     sub_18023BDB4 @ 0x18023BDB4 (sub_18023BDB4.c)
 *     sub_18023C704 @ 0x18023C704 (sub_18023C704.c)
 *     sub_18023D108 @ 0x18023D108 (sub_18023D108.c)
 *     sub_18023D54C @ 0x18023D54C (sub_18023D54C.c)
 *     sub_18023DC14 @ 0x18023DC14 (sub_18023DC14.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_18054DB90 @ 0x18054DB90 (sub_18054DB90.c)
 */

__int64 __fastcall sub_1802578BC(__int64 a1, __int64 a2, __int64 a3, wchar_t **a4)
{
  int v8; // ebx
  wchar_t *v9; // rax
  wchar_t *v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]

  *a4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  sub_1800C57DC((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v8 = sub_18054DB90(a3, &v14);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v8 = sub_1800C5F00(&v11, L"IG=%s&ID=%s&PR=%s", a1, a2, v14);
    if ( v8 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a4 = v9;
    }
    sub_1800C57DC((__int64)&v11);
  }
  sub_1800C57DC((__int64)&v14);
  return (unsigned int)v8;
}
