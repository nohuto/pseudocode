/*
 * XREFs of sub_180056210 @ 0x180056210
 * Callers:
 *     sub_180056170 @ 0x180056170 (sub_180056170.c)
 *     sub_180056200 @ 0x180056200 (sub_180056200.c)
 * Callees:
 *     sub_18005600C @ 0x18005600C (sub_18005600C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180056210(IUnknown *pUnk)
{
  IUnknown_vtbl *v2; // rcx
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rsi
  struct ISharedBitmap *v7; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rdi
  DirectUI::Element *v11; // [rsp+28h] [rbp-20h]
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = pUnk[8].__vftable;
  if ( !v2 )
    return (unsigned int)-2147418113;
  v3 = 0;
  if ( HIDWORD(pUnk[9].__vftable) != LODWORD(pUnk[9].__vftable) )
  {
    v11 = (DirectUI::Element *)v2;
    v12[0] = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)v2, v12);
    v4 = StrToID(L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)pUnk[8].__vftable, v4);
    v6 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::SetVisible(Descendent, 0);
      HIDWORD(pUnk[9].__vftable) = 5;
      if ( LODWORD(pUnk[9].__vftable) == 5
        || (sub_18005600C(pUnk), (v7 = (struct ISharedBitmap *)pUnk[SLODWORD(pUnk[9].__vftable) + 10].__vftable) == 0LL) )
      {
LABEL_8:
        if ( v12[0] )
        {
          DirectUI::Element::EndDefer(v11, v12[0]);
          v12[0] = 0;
        }
        return v3;
      }
      Graphic = DirectUI::Value::CreateGraphic(v7, 2u, 0xFFFFFFFF);
      v9 = Graphic;
      if ( Graphic )
      {
        DirectUI::Element::SetValue(
          v6,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
          1,
          Graphic);
        DirectUI::Value::Release(v9);
        DirectUI::Element::SetVisible(v6, 1);
        goto LABEL_8;
      }
    }
    v3 = -2147418113;
    goto LABEL_8;
  }
  return v3;
}
