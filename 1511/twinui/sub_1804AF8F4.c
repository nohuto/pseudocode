/*
 * XREFs of sub_1804AF8F4 @ 0x1804AF8F4
 * Callers:
 *     sub_1804AF2C0 @ 0x1804AF2C0 (sub_1804AF2C0.c)
 *     sub_1804AF7B4 @ 0x1804AF7B4 (sub_1804AF7B4.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180548B80 @ 0x180548B80 (sub_180548B80.c)
 *     sub_1805930CC @ 0x1805930CC (sub_1805930CC.c)
 */

__int64 __fastcall sub_1804AF8F4(struct DirectUI::Value **a1)
{
  unsigned int v1; // esi
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  unsigned int v5; // eax
  __int64 v6; // rcx
  double v7; // xmm6_8
  double v8; // xmm0_8
  double v9; // xmm1_8
  struct DirectUI::Value **v10; // rbx
  struct DirectUI::Value *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *v15; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)a1 + 116) )
  {
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v15 = 0LL;
    v4 = Value;
    sub_18021A9A4(&v15);
    v15 = v4;
    v5 = sub_180548B80(v4);
    v6 = v5;
    if ( !HIBYTE(v5) )
      v6 = (unsigned int)sub_180140BA4(0x152u);
    v7 = sub_1805930CC(v6);
    v8 = sub_1805930CC(0xFFFFFFFFLL);
    if ( v7 <= v8 )
      v9 = v8;
    else
      v9 = v7;
    if ( v8 <= v7 )
      v7 = v8;
    v10 = a1 + 57;
    if ( (v9 + 0.05) / (v7 + 0.05) >= 4.5 )
      v10 = a1 + 56;
    v11 = *v10;
    v12 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v12);
    v1 = DirectUI::Element::SetValue(
           Descendent,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           v11);
    sub_18021A9A4(&v15);
  }
  return v1;
}
