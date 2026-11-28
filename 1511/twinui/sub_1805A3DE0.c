/*
 * XREFs of sub_1805A3DE0 @ 0x1805A3DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A0030 @ 0x1805A0030 (sub_1805A0030.c)
 *     sub_1805A4074 @ 0x1805A4074 (sub_1805A4074.c)
 */

void __fastcall sub_1805A3DE0(DirectUI::RichText *a1, struct DirectUI::Element *a2)
{
  DirectUI::Value *Value; // rbx
  int v5; // eax
  int v6; // edi
  char v7; // bl
  DirectUI::Element *Root; // rax
  unsigned int v9; // eax
  _BYTE v10[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v11; // [rsp+28h] [rbp-30h]
  char v12; // [rsp+30h] [rbp-28h]
  char v13; // [rsp+40h] [rbp-18h]

  DirectUI::RichText::OnHosted(a1, a2);
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180170AA0, 2, 0LL);
  DirectUI::Value::GetInt(Value);
  v6 = v5;
  DirectUI::Value::Release(Value);
  v7 = 1;
  if ( v6 == 1 )
  {
    Root = DirectUI::Element::GetRoot(a2);
    if ( !Root )
      return;
    v11 = off_18075DF58;
    v12 = 0;
    v13 = 0;
    DirectUI::Element::FireEvent(Root, (struct DirectUI::Event *)v10, 1, 0);
    if ( !v12 )
      return;
    v7 = v13;
  }
  if ( v7 )
  {
    if ( !*((_BYTE *)a1 + 320) )
    {
      *((_BYTE *)a1 + 320) = v7;
      v9 = sub_1805A0030();
      sub_1805A4074(a1, v9);
    }
  }
}
