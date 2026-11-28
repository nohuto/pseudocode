/*
 * XREFs of sub_1803326B8 @ 0x1803326B8
 * Callers:
 *     sub_180330C10 @ 0x180330C10 (sub_180330C10.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_18032D6DC @ 0x18032D6DC (sub_18032D6DC.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_180332044 @ 0x180332044 (sub_180332044.c)
 *     sub_180332A80 @ 0x180332A80 (sub_180332A80.c)
 *     sub_180332AC4 @ 0x180332AC4 (sub_180332AC4.c)
 *     sub_180332B3C @ 0x180332B3C (sub_180332B3C.c)
 *     sub_1803330BC @ 0x1803330BC (sub_1803330BC.c)
 *     sub_18033A8F4 @ 0x18033A8F4 (sub_18033A8F4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 *     sub_180562984 @ 0x180562984 (sub_180562984.c)
 *     sub_18057D418 @ 0x18057D418 (sub_18057D418.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

__int64 __fastcall sub_1803326B8(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rbx
  DirectUI::Element *v5; // rdi
  struct DirectUI::Element *v6; // rbx
  DirectUI::Element *v7; // rax
  __int64 v8; // rax
  __int64 result; // rax
  struct HGADGET__ *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rdx
  DirectUI::Element *v14; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v16; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 432) )
  {
    v16 = 0LL;
    if ( (int)sub_180548304(
                (unsigned int)&stru_18075D630,
                (unsigned int)L"GridGroupHeaderEditBoxContainer",
                0,
                0,
                0LL,
                (__int64)&v16) >= 0 )
    {
      v2 = StrToID(L"GridGroupHeaderEditBox");
      Descendent = DirectUI::Element::FindDescendent(v16, v2);
      v4 = 0LL;
      v5 = Descendent;
      if ( Descendent && (unsigned int)sub_18032D6DC((__int64)Descendent) )
        v4 = v5;
      sub_1801489A4(a1 + 408);
      if ( v4 )
      {
        *(_QWORD *)(a1 + 416) = v4;
        if ( (int)DirectUI::Element::AddListener(v4, (struct DirectUI::IElementListener *)(a1 + 408)) >= 0 )
        {
          if ( (int)GsDriverEntry_0(a1 + 424, v16) >= 0 )
          {
            DirectUI::Element::AddListener(
              *(DirectUI::Element **)(a1 + 416),
              (struct DirectUI::IElementListener *)(a1 + 208));
            v12 = *(_QWORD *)(a1 + 416);
            LOBYTE(v13) = sub_180562984();
            sub_18033A8F4(v12, v13);
            v14 = (DirectUI::Element *)sub_18032F3A8((DirectUI::Element *)a1);
            DirectUI::Element::AddListener(v14, (struct DirectUI::IElementListener *)(a1 + 208));
            DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 432));
            SetGadgetFlags(DisplayNode, 1LL, 1LL);
            goto LABEL_10;
          }
        }
        else
        {
          *(_QWORD *)(a1 + 416) = 0LL;
        }
      }
      DirectUI::Element::Destroy(v16, 1);
    }
LABEL_10:
    sub_180332A80(a1);
  }
  if ( !DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 432)) )
  {
    v6 = *(struct DirectUI::Element **)(a1 + 432);
    v7 = (DirectUI::Element *)sub_18032F3F8((DirectUI::Element *)a1);
    DirectUI::Element::Add(v7, v6);
  }
  v8 = sub_18032F3F8((DirectUI::Element *)a1);
  sub_18057D4CC(v8, 0LL);
  sub_180332B3C(a1, 0LL);
  result = sub_180332AC4(a1);
  if ( *(_QWORD *)(a1 + 416) )
  {
    sub_1803330BC(a1);
    if ( *(_BYTE *)(a1 + 577) )
    {
      if ( !*(_BYTE *)(a1 + 581) )
        sub_180332044((DirectUI::Element **)a1);
    }
    v10 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 416));
    LOBYTE(v11) = -27;
    return sub_18057D418(v10, v11);
  }
  return result;
}
