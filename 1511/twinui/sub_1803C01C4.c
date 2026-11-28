/*
 * XREFs of sub_1803C01C4 @ 0x1803C01C4
 * Callers:
 *     sub_1803BFF00 @ 0x1803BFF00 (sub_1803BFF00.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_18032A1DC @ 0x18032A1DC (sub_18032A1DC.c)
 *     sub_1803C0480 @ 0x1803C0480 (sub_1803C0480.c)
 *     sub_1803C04EC @ 0x1803C04EC (sub_1803C04EC.c)
 */

void __fastcall sub_1803C01C4(DirectUI::Element *a1, __int64 *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  __int64 v8; // r15
  HBITMAP v9; // rcx
  DirectUI::Value *Graphic; // r14
  __int64 v11; // rdx
  bool v12; // si
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  DirectUI::RichText *v17; // rax
  char v18; // al
  __int64 v19; // rdx
  __int64 v20; // rdx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v22; // rbx
  int v23; // [rsp+30h] [rbp-30h]
  const unsigned __int16 *v24[4]; // [rsp+40h] [rbp-20h] BYREF
  DirectUI::Value *v25; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+50h] BYREF

  if ( a2[6] )
  {
    v4 = StrToID(L"Thumbnail");
    Descendent = DirectUI::Element::FindDescendent(a1, v4);
    v6 = StrToID(L"ThumbnailPlaceholder");
    v7 = DirectUI::Element::FindDescendent(a1, v6);
    v8 = (__int64)v7;
    if ( Descendent )
    {
      if ( v7 )
      {
        v9 = (HBITMAP)a2[6];
        v25 = 0LL;
        Graphic = DirectUI::Value::CreateGraphic(v9, 2u, 0xFFFFFFFF, 0, 0, 0);
        sub_18021A9A4(&v25);
        v25 = Graphic;
        if ( Graphic )
        {
          a2[6] = 0LL;
          if ( *((_BYTE *)a2 + 56) )
            DirectUI::Element::SetBackgroundColor(Descendent, *((_DWORD *)a2 + 15));
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            Graphic);
          v26 = 0LL;
          sub_18032A1DC(&v26, v8, (__int64)Descendent, 0, 1, 0, v23, 0LL);
          sub_1801F49F0(&v26);
        }
        sub_18021A9A4(&v25);
      }
    }
  }
  v11 = *a2;
  memset(v24, 0, 24);
  v12 = 0;
  sub_1803C0480(a1, v11, L"FileName", v24);
  v13 = StrToID(L"FileName");
  v14 = DirectUI::Element::FindDescendent(a1, v13);
  if ( v14 )
    v12 = (int)HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v14)) > *((_DWORD *)a1 + 52);
  v15 = StrToID(L"FilePath");
  v16 = DirectUI::Element::FindDescendent(a1, v15);
  v17 = (DirectUI::RichText *)sub_1802AD79C((__int64)v16);
  if ( v17 )
    DirectUI::RichText::SetMaxLineCount(v17, 2u);
  DirectUI::Element::IsRTL(a1);
  if ( v18 )
    sub_1803C04EC(a1);
  v19 = a2[1];
  if ( v12 )
  {
    sub_1803C0480(a1, v19, L"Prop2", v24);
    sub_1803C0480(a1, a2[2], L"Prop3", v24);
    v20 = a2[3];
  }
  else
  {
    sub_1803C0480(a1, v19, L"Prop1", v24);
    sub_1803C0480(a1, a2[2], L"Prop2", v24);
    sub_1803C0480(a1, a2[3], L"Prop3", v24);
    v20 = a2[4];
  }
  sub_1803C0480(a1, v20, L"Prop4", v24);
  sub_1803C0480(a1, a2[5], L"FilePath", v24);
  Parent = DirectUI::Element::GetParent(a1);
  v22 = Parent;
  if ( Parent )
  {
    DirectUI::Element::SetAccName(Parent, v24[0]);
    DirectUI::Element::SetAccessible(v22, 1);
    UiaOnToolTip(v22, 1LL);
  }
  sub_1800C57DC((__int64)v24);
}
