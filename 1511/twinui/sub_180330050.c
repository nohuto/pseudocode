/*
 * XREFs of sub_180330050 @ 0x180330050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_180331B0C @ 0x180331B0C (sub_180331B0C.c)
 *     sub_180331DD4 @ 0x180331DD4 (sub_180331DD4.c)
 *     sub_180332FD0 @ 0x180332FD0 (sub_180332FD0.c)
 *     sub_1803330BC @ 0x1803330BC (sub_1803330BC.c)
 *     sub_18057D418 @ 0x18057D418 (sub_18057D418.c)
 */

struct DirectUI::Element *__fastcall sub_180330050(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        int a4,
        DirectUI::Value *a5,
        DirectUI::Value *a6)
{
  struct DirectUI::Element *result; // rax
  bool Bool; // al
  __int64 v12; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v14; // rdx
  _BYTE v15[8]; // [rsp+20h] [rbp-58h] BYREF
  void *v16; // [rsp+28h] [rbp-50h]
  bool v17; // [rsp+40h] [rbp-38h]
  _BYTE v18[8]; // [rsp+48h] [rbp-30h] BYREF
  void *v19; // [rsp+50h] [rbp-28h]
  bool v20; // [rsp+68h] [rbp-10h]

  if ( a2 == *(struct DirectUI::Element **)(a1 + 208) )
  {
    result = (struct DirectUI::Element *)sub_18021A0C4(
                                           a3,
                                           a4,
                                           (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyFocusedProp);
    if ( (_BYTE)result )
    {
      v17 = !DirectUI::Value::GetBool(a6);
      v16 = off_18075DF28;
      DirectUI::Element::FireEvent((DirectUI::Element *)(a1 - 208), (struct DirectUI::Event *)v15, 1, 0);
      v20 = !DirectUI::Value::GetBool(a6);
      v19 = off_18075D670;
      DirectUI::Element::FireEvent((DirectUI::Element *)(a1 - 208), (struct DirectUI::Event *)v18, 1, 0);
      Bool = DirectUI::Value::GetBool(a6);
      v12 = a1 - 208;
      if ( Bool )
      {
        sub_180331DD4(v12);
        DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 208));
        LOBYTE(v14) = -1;
      }
      else
      {
        sub_180331B0C(v12, 0LL);
        DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 208));
        LOBYTE(v14) = -27;
      }
      sub_18057D418(DisplayNode, v14);
      return (struct DirectUI::Element *)sub_1803330BC(a1 - 208);
    }
  }
  else
  {
    result = (struct DirectUI::Element *)sub_18032F3A8((DirectUI::Element *)(a1 - 208));
    if ( a2 == result )
    {
      result = (struct DirectUI::Element *)sub_18021A0C4(
                                             a3,
                                             a4,
                                             (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ParentProp);
      if ( (_BYTE)result )
      {
        result = DirectUI::Value::GetElement(a5);
        if ( !result )
        {
          result = DirectUI::Value::GetElement(a6);
          if ( result )
            return (struct DirectUI::Element *)sub_180332FD0(a1 - 208);
        }
      }
    }
  }
  return result;
}
