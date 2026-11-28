/*
 * XREFs of sub_1805CBF00 @ 0x1805CBF00
 * Callers:
 *     sub_1805CC2BC @ 0x1805CC2BC (sub_1805CC2BC.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 *     sub_1805CBC8C @ 0x1805CBC8C (sub_1805CBC8C.c)
 */

__int64 __fastcall sub_1805CBF00(struct DirectUI::Element *a1, __int64 a2, struct DirectUI::Element *a3)
{
  DirectUI::DUIXmlParser *v5; // rax
  int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  struct DirectUI::Element *v13; // [rsp+70h] [rbp+20h] BYREF
  DirectUI::Element *v14; // [rsp+88h] [rbp+38h] BYREF

  v13 = a1;
  v5 = (DirectUI::DUIXmlParser *)sub_1800580E8();
  v6 = DirectUI::DUIXmlParser::CreateElement(v5, L"labelSetting", 0LL, a3, 0LL, &v13);
  if ( v6 >= 0 )
  {
    v7 = StrToID(L"eLabelSetting");
    Descendent = DirectUI::Element::FindDescendent(v13, v7);
    v6 = sub_1805CBC8C((__int64)Descendent, (__int64 *)&v14);
    if ( v6 < 0 )
      goto LABEL_7;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v10);
    if ( v6 >= 0 )
      v6 = sub_1805488E8(v14, (__int64)L"eLabelSetting", v10);
    sub_1800C57DC((__int64)&v10);
    if ( v6 < 0 )
LABEL_7:
      DirectUI::Element::Destroy(v14, 0);
    else
      return (unsigned int)DirectUI::Element::Add(a3, v13);
  }
  return (unsigned int)v6;
}
