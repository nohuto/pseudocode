/*
 * XREFs of sub_1803BD4B4 @ 0x1803BD4B4
 * Callers:
 *     sub_1803BB4A0 @ 0x1803BB4A0 (sub_1803BB4A0.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1803BE6B4 @ 0x1803BE6B4 (sub_1803BE6B4.c)
 *     sub_1803BEF5C @ 0x1803BEF5C (sub_1803BEF5C.c)
 *     sub_1803C1C8C @ 0x1803C1C8C (sub_1803C1C8C.c)
 */

void __fastcall sub_1803BD4B4(__int64 a1, unsigned __int16 *a2, __int64 a3, char a4, unsigned __int16 *pv, __int64 a6)
{
  LANGID ThreadUILanguage; // ax
  int ContentAlign; // eax
  DirectUI::Element *v12; // rcx
  DirectUI::Element *v13; // [rsp+20h] [rbp-28h]
  unsigned int v14[8]; // [rsp+28h] [rbp-20h] BYREF

  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v14[0] = 0;
  v13 = (DirectUI::Element *)a1;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, v14);
  if ( a2 )
  {
    if ( (unsigned __int8)sub_1803C1C8C(a3, &unk_180759130, 7LL) )
    {
      if ( *(_QWORD *)(a1 + 672) )
      {
        if ( (unsigned __int8)sub_1803C1C8C(a3, &unk_1807591C0, 4LL) )
        {
          ThreadUILanguage = GetThreadUILanguage();
          if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
          {
            DirectUI::Element::SetDirection(*(DirectUI::Element **)(a1 + 672), 0);
            ContentAlign = DirectUI::Element::GetContentAlign(*(DirectUI::Element **)(a1 + 672));
            DirectUI::Element::SetContentAlign(*(DirectUI::Element **)(a1 + 672), ContentAlign & 0xFFFFFFED | 2);
          }
        }
        DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 672), a2);
        DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a1 + 672), a2);
        if ( a4 )
          sub_1803BE6B4(a1, a2, a3, *(_QWORD *)(a1 + 672), a1);
      }
    }
    else
    {
      DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 608), a2);
      DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a1 + 608), a2);
      if ( a4 )
        sub_1803BE6B4(a1, a2, a3, *(_QWORD *)(a1 + 608), a1);
      if ( *(_QWORD *)(a1 + 640) )
        sub_1803BEF5C(a1, a3);
      if ( pv )
      {
        v12 = *(DirectUI::Element **)(a1 + 624);
        if ( v12 )
        {
          DirectUI::Element::SetContentString(v12, pv);
          DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a1 + 624), pv);
          if ( *(_QWORD *)(a1 + 656) )
            sub_1803BEF5C(a1, a6);
        }
      }
    }
  }
  if ( v14[0] )
  {
    DirectUI::Element::EndDefer(v13, v14[0]);
    v14[0] = 0;
  }
  CoTaskMemFree(pv);
  CoTaskMemFree(a2);
}
