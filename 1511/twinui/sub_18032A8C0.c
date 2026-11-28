/*
 * XREFs of sub_18032A8C0 @ 0x18032A8C0
 * Callers:
 *     sub_180329C04 @ 0x180329C04 (sub_180329C04.c)
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_180329F28 @ 0x180329F28 (sub_180329F28.c)
 * Callees:
 *     sub_180328F3C @ 0x180328F3C (sub_180328F3C.c)
 *     sub_18032A880 @ 0x18032A880 (sub_18032A880.c)
 *     sub_18032C008 @ 0x18032C008 (sub_18032C008.c)
 */

__int64 __fastcall sub_18032A8C0(struct DirectUI::Element **a1)
{
  int v1; // ebx
  DirectUI::Value *Value; // rbx
  unsigned int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !a1[36] )
  {
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)a1,
              (const struct DirectUI::PropertyInfo *(*)(void))sub_180163F60,
              2,
              0LL);
    DirectUI::Value::GetInt(Value);
    v5 = v4;
    DirectUI::Value::Release(Value);
    v1 = sub_18032A880(v6, v5, v7, &v11);
    if ( v1 >= 0 )
    {
      a1[36] = (struct DirectUI::Element *)sub_180328F3C(v11);
      v8 = StrToID(L"CustomizeContainer");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v8);
      v1 = DirectUI::Element::Add(Descendent, a1[36]);
      if ( v1 < 0 )
      {
        DirectUI::Element::Destroy(a1[36], 0);
        a1[36] = 0LL;
      }
      else
      {
        sub_18032C008(a1);
      }
    }
  }
  return (unsigned int)v1;
}
