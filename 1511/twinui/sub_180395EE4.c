/*
 * XREFs of sub_180395EE4 @ 0x180395EE4
 * Callers:
 *     sub_180395920 @ 0x180395920 (sub_180395920.c)
 *     sub_180396270 @ 0x180396270 (sub_180396270.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039536C @ 0x18039536C (sub_18039536C.c)
 *     sub_180396034 @ 0x180396034 (sub_180396034.c)
 *     sub_180396C50 @ 0x180396C50 (sub_180396C50.c)
 */

__int64 __fastcall sub_180395EE4(int a1, __int64 a2, int a3, DirectUI::Element **a4)
{
  int v8; // ebx
  DirectUI::Element *v9; // rdi
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  DirectUI::Element *v13; // [rsp+78h] [rbp+38h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  sub_180008184(&v11);
  v8 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &stru_1805F5EB8, &v11);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    sub_1800CA7D0(&v14);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v14);
    if ( v8 >= 0 )
    {
      v8 = sub_180396034(a1, v11, v14, a3, (__int64)&v13);
      if ( v8 >= 0 )
      {
        v9 = v13;
        v8 = sub_18039536C((__int64)v13, &v12);
        if ( v8 < 0 )
          goto LABEL_8;
        v13 = 0LL;
        sub_18005A290((__int64 *)&v13);
        v8 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)a2 + 24LL))(a2, &v13);
        if ( v8 >= 0 )
        {
          sub_180396C50(v12 + 424, v13);
          v8 = 0;
          *a4 = v9;
        }
        sub_18005A290((__int64 *)&v13);
        if ( v8 < 0 )
LABEL_8:
          DirectUI::Element::Destroy(v9, 0);
      }
    }
    sub_1800CA7D0(&v14);
  }
  sub_180008184(&v11);
  return (unsigned int)v8;
}
