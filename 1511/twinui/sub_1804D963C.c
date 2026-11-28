/*
 * XREFs of sub_1804D963C @ 0x1804D963C
 * Callers:
 *     sub_1804E0FA8 @ 0x1804E0FA8 (sub_1804E0FA8.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BD028 @ 0x1804BD028 (sub_1804BD028.c)
 *     sub_1804D4A08 @ 0x1804D4A08 (sub_1804D4A08.c)
 *     sub_1804DA2F4 @ 0x1804DA2F4 (sub_1804DA2F4.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1804D963C(unsigned int a1, __int64 a2, __int64 a3, struct DirectUI::Element *a4)
{
  DirectUI::TouchButton *v8; // rax
  DirectUI::TouchButton *v9; // rdi
  int v10; // ebx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbx
  _DWORD v14[2]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-50h] BYREF
  int v16; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h]
  LPVOID v18; // [rsp+50h] [rbp-38h] BYREF

  v8 = (DirectUI::TouchButton *)sub_180056694(0x188uLL);
  v9 = v8;
  if ( v8 )
  {
    sub_1804D4A08(v8);
    *(_QWORD *)v9 = &off_18069A488;
    v10 = DirectUI::TouchButton::Initialize(v9, 0xBu, a4, 0LL);
    if ( v10 < 0 )
      goto LABEL_10;
    v10 = sub_180548304(
            (unsigned int)&stru_18075DAA0,
            (unsigned int)L"SharableItemTile",
            (_DWORD)v9,
            (_DWORD)a4,
            0LL,
            (__int64)v15);
    if ( v10 < 0 )
      goto LABEL_10;
    v11 = StrToID(L"eAppIcon");
    Descendent = DirectUI::Element::FindDescendent(v9, v11);
    v14[0] = DirectUI::Element::GetWidth(Descendent);
    v14[1] = DirectUI::Element::GetHeight(Descendent);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, int *))(*(_QWORD *)a2 + 56LL))(a2, a1, v14, &v16);
    if ( v10 < 0 )
      goto LABEL_10;
    v10 = sub_1804DA2F4(v9, &v16, a3);
    if ( v10 >= 0 )
      v10 = DirectUI::Element::Add(a4, v9);
    if ( !v16 )
      CoTaskMemFree(pv);
    sub_1804BD028(&v18);
    if ( v10 < 0 )
LABEL_10:
      DirectUI::Element::Destroy(v9, 1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
