/*
 * XREFs of sub_1803A5B4C @ 0x1803A5B4C
 * Callers:
 *     sub_1803A47A0 @ 0x1803A47A0 (sub_1803A47A0.c)
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 *     sub_1803A5A80 @ 0x1803A5A80 (sub_1803A5A80.c)
 *     sub_1803B1ED0 @ 0x1803B1ED0 (sub_1803B1ED0.c)
 *     sub_1803B26D0 @ 0x1803B26D0 (sub_1803B26D0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803A43F4 @ 0x1803A43F4 (sub_1803A43F4.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

__int64 __fastcall sub_1803A5B4C(__int64 a1)
{
  int v1; // esi
  DirectUI::Element **v3; // rdi
  _DWORD *Children; // rax
  unsigned int v5; // r8d
  struct HGADGET__ *DisplayNode; // rax
  int Width; // eax
  DirectUI::Element *v8; // rcx
  const struct tagRECT *v9; // rax
  const struct tagRECT *v10; // rbp
  LONG bottom; // edx
  int v12; // edx
  int Height; // eax
  unsigned int v16[4]; // [rsp+28h] [rbp-10h] BYREF
  DirectUI::Value *v17; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v16[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, v16);
  v3 = (DirectUI::Element **)(a1 + 472);
  if ( *(_QWORD *)(a1 + 472) )
    goto LABEL_22;
  v1 = DirectUI::Element::Create(0, 0LL, 0LL, (struct DirectUI::Element **)(a1 + 472));
  if ( v1 >= 0 )
  {
    DirectUI::Element::SetID(*v3, L"AppSpaceDimmedVisualOverlay");
    DirectUI::Element::SetBackgroundColor(*v3, *(_DWORD *)(a1 + 256));
    DirectUI::Element::SetLayoutPos(*v3, -2);
    v17 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v17);
    v5 = Children ? *Children & 0xFFFFFFF : 0;
    v1 = DirectUI::Element::Insert((DirectUI::Element *)a1, *v3, v5);
    sub_18021A9A4(&v17);
    if ( v1 >= 0 )
    {
LABEL_22:
      if ( *(_BYTE *)(a1 + 393) )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(*v3);
        AddLayeredRef(DisplayNode);
        sub_18057D4CC(*v3, 4LL);
      }
      DirectUI::Element::SetX(*v3, 0);
      Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
      DirectUI::Element::SetWidth(*v3, Width);
      DirectUI::Element::SetVisible(*v3, 1);
      if ( *(_BYTE *)(a1 + 388)
        || DirectUI::Element::GetHeight((DirectUI::Element *)a1) <= *(_DWORD *)(a1 + 344) - *(_DWORD *)(a1 + 336) )
      {
        DirectUI::Element::SetY(*v3, 0);
        Height = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
        DirectUI::Element::SetHeight(*v3, Height);
      }
      else
      {
        v8 = *(DirectUI::Element **)(a1 + 464);
        v17 = 0LL;
        v9 = sub_1803A43F4(v8, &v17);
        v10 = v9;
        if ( *(_BYTE *)(a1 + 390) && (bottom = v9->bottom) != 0 )
        {
          DirectUI::Element::SetY(*v3, bottom);
          v12 = DirectUI::Element::GetHeight((DirectUI::Element *)a1) - v10->bottom;
        }
        else
        {
          DirectUI::Element::SetY(*v3, *(_DWORD *)(a1 + 344));
          v12 = *(_DWORD *)(a1 + 344) - *(_DWORD *)(a1 + 336);
        }
        DirectUI::Element::SetHeight(*v3, v12);
        sub_18021A9A4(&v17);
      }
    }
  }
  if ( v16[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v16[0]);
  return (unsigned int)v1;
}
