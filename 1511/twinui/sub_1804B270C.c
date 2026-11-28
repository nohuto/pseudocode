/*
 * XREFs of sub_1804B270C @ 0x1804B270C
 * Callers:
 *     sub_1804AF180 @ 0x1804AF180 (sub_1804AF180.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1804B24B8 @ 0x1804B24B8 (sub_1804B24B8.c)
 *     sub_1804B2890 @ 0x1804B2890 (sub_1804B2890.c)
 *     sub_1804B2A2C @ 0x1804B2A2C (sub_1804B2A2C.c)
 */

__int64 __fastcall sub_1804B270C(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        DirectUI::Element **a8)
{
  DirectUI::Element **v8; // r14
  int v12; // edi
  int v13; // ebp
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rsi
  __int64 v16; // rbx
  int v17; // edi
  int v18; // edi
  _QWORD v20[4]; // [rsp+40h] [rbp-38h] BYREF

  v8 = a8;
  v12 = a1;
  *a8 = 0LL;
  if ( a1 )
  {
    memset(v20, 0, 24);
    v13 = sub_1801EF84C((__int64)v20, (HMODULE)&_ImageBase, 11452LL);
    if ( v13 >= 0 )
    {
      a8 = 0LL;
      sub_180008184((__int64 *)&a8);
      if ( (int)sub_1804B2890(v20[0], a3, &a8) >= 0 )
      {
        v14 = (DirectUI::Element *)sub_180056694(0x158uLL);
        v15 = v14;
        if ( v14 )
        {
          sub_1804B24B8((__int64)v14);
          v16 = (__int64)a8;
          v17 = sub_1804B2A2C((_DWORD)v15, v12, a2, (_DWORD)a8, a4, a5, a6, a7);
          if ( v17 >= 0
            && (v18 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)v16 + 344LL))(v16, v15),
                v18 >= 0) )
          {
            *v8 = v15;
          }
          else
          {
            DirectUI::Element::Destroy(v15, 0);
          }
        }
      }
      sub_180008184((__int64 *)&a8);
    }
    sub_1800C57DC((__int64)v20);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v13;
}
