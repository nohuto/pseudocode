/*
 * XREFs of sub_180337AA8 @ 0x180337AA8
 * Callers:
 *     sub_180310500 @ 0x180310500 (sub_180310500.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180336280 @ 0x180336280 (sub_180336280.c)
 *     sub_1803380E8 @ 0x1803380E8 (sub_1803380E8.c)
 */

__int64 __fastcall sub_180337AA8(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdi
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+70h] [rbp+38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+40h] BYREF
  int v12; // [rsp+80h] [rbp+48h] BYREF
  int v13; // [rsp+84h] [rbp+4Ch]
  char v14; // [rsp+88h] [rbp+50h] BYREF

  v1 = a1[26];
  v10 = 0;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 112LL))(v1, &v11);
  if ( *(_QWORD *)((char *)a1 + 244) != v11 )
  {
    v3 = a1[26];
    v4 = (__int64 *)a1[25];
    *(_QWORD *)((char *)a1 + 244) = v11;
    v5 = *v4;
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 120LL))(v3, &v14);
    (*(void (__fastcall **)(__int64 *, __int64 *, __int64))(v5 + 592))(v4, &v11, v6);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[25] + 600LL))(a1[25]);
    v7 = a1[25];
    v12 = 0;
    v13 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v7 + 240LL))(v7, &v12, 0LL);
    if ( v10 >= 0 )
    {
      v10 = DirectUI::Element::SetWidth((DirectUI::Element *)a1, v13);
      if ( v10 >= 0 )
      {
        DirectUI::Element::SetHeight((DirectUI::Element *)a1, HIDWORD(v11));
        if ( v10 >= 0 )
        {
          v9[1] = a1;
          v9[0] = &v10;
          sub_180336280((__int64)(a1 + 27), (__int64)v9);
        }
      }
    }
  }
  sub_1803380E8(a1);
  return (unsigned int)v10;
}
