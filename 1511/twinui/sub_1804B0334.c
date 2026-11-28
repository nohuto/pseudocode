/*
 * XREFs of sub_1804B0334 @ 0x1804B0334
 * Callers:
 *     sub_1804AB720 @ 0x1804AB720 (sub_1804AB720.c)
 *     sub_1804ADF40 @ 0x1804ADF40 (sub_1804ADF40.c)
 *     sub_1804B1530 @ 0x1804B1530 (sub_1804B1530.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1804AFF18 @ 0x1804AFF18 (sub_1804AFF18.c)
 *     sub_1804B04DC @ 0x1804B04DC (sub_1804B04DC.c)
 *     sub_1804B2890 @ 0x1804B2890 (sub_1804B2890.c)
 */

__int64 __fastcall sub_1804B0334(__int64 a1, __int64 a2, char a3, DirectUI::Element **a4)
{
  int v7; // ebp
  int v9; // edi
  __int64 v10; // r15
  DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rsi
  int v13; // r9d
  __int64 v14; // rbx
  _QWORD v15[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  *a4 = 0LL;
  v7 = a1;
  if ( !a1 )
    return 2147942487LL;
  memset(v15, 0, 24);
  v9 = sub_1801EF84C((__int64)v15, (HMODULE)&_ImageBase, a3 != 0 ? 11408 : 11402);
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    sub_180008184(&v16);
    v10 = v15[0];
    v9 = sub_1804B2890(v15[0], a2, &v16);
    if ( v9 >= 0 )
    {
      v11 = (DirectUI::Element *)sub_180056694(0xF8uLL);
      v12 = v11;
      if ( v11 )
      {
        sub_1804AFF18((__int64)v11);
        LOBYTE(v13) = a3;
        v14 = v16;
        v9 = sub_1804B04DC((_DWORD)v12, v7, v16, v13, v10);
        if ( v9 >= 0
          && (v9 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)v14 + 344LL))(v14, v12), v9 >= 0) )
        {
          *a4 = v12;
        }
        else
        {
          DirectUI::Element::Destroy(v12, 0);
        }
      }
      else
      {
        v9 = -2147024882;
      }
    }
    sub_180008184(&v16);
  }
  sub_1800C57DC((__int64)v15);
  return (unsigned int)v9;
}
