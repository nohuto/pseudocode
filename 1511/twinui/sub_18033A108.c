/*
 * XREFs of sub_18033A108 @ 0x18033A108
 * Callers:
 *     sub_180321700 @ 0x180321700 (sub_180321700.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

void __fastcall sub_18033A108(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 v4; // rax
  const unsigned __int16 *v5; // rbx
  const unsigned __int16 *v6; // rsi
  __int64 v7; // r8
  const unsigned __int16 **v8; // rcx
  __int64 v9; // rax
  const unsigned __int16 *v10; // rsi
  __int64 v11; // r8
  const unsigned __int16 *v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  const unsigned __int16 *v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF
  const WCHAR *v19; // [rsp+88h] [rbp+28h] BYREF

  *(_OWORD *)(a1 + 360) = *a2;
  v4 = *(_QWORD *)(a1 + 360) - 0x40D29F40E6E431FELL;
  if ( *(_QWORD *)(a1 + 360) == 0x40D29F40E6E431FELL )
    v4 = *(_QWORD *)(a1 + 368) - 0x3FF51040D40BE484LL;
  v5 = 0LL;
  if ( !v4 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v6 = 0LL;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x1028u, a3, &v19, &v18) )
    {
      sub_1800C58B0((__int64)&v15, (__int64)v19, (unsigned __int16)v18);
      v6 = v15;
    }
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x102Au, v7, &v19, &v18) )
    {
      sub_1800C58B0((__int64)&v12, (__int64)v19, (unsigned __int16)v18);
      v5 = v12;
    }
    DirectUI::Element::SetAccName((DirectUI::Element *)a1, v6);
    DirectUI::Element::SetAccDesc((DirectUI::Element *)a1, v5);
    DirectUI::Element::SetTooltip((DirectUI::Element *)a1, 0);
    sub_1800C57DC((__int64)&v12);
    v8 = &v15;
LABEL_17:
    sub_1800C57DC((__int64)v8);
    return;
  }
  v9 = *(_QWORD *)(a1 + 360) - 0x4AF226AA1DA2A34BLL;
  if ( *(_QWORD *)(a1 + 360) == 0x4AF226AA1DA2A34BLL )
    v9 = *(_QWORD *)(a1 + 368) + 0x5C996CCB7748D469LL;
  if ( !v9 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v10 = 0LL;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x1029u, a3, &v19, &v18) )
    {
      sub_1800C58B0((__int64)&v12, (__int64)v19, (unsigned __int16)v18);
      v10 = v12;
    }
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x102Bu, v11, &v19, &v18) )
    {
      sub_1800C58B0((__int64)&v15, (__int64)v19, (unsigned __int16)v18);
      v5 = v15;
    }
    DirectUI::Element::SetAccName((DirectUI::Element *)a1, v10);
    DirectUI::Element::SetAccDesc((DirectUI::Element *)a1, v5);
    DirectUI::Element::SetTooltip((DirectUI::Element *)a1, 0);
    sub_1800C57DC((__int64)&v15);
    v8 = &v12;
    goto LABEL_17;
  }
}
