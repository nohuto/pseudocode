/*
 * XREFs of sub_180489700 @ 0x180489700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180468724 @ 0x180468724 (sub_180468724.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18048A574 @ 0x18048A574 (sub_18048A574.c)
 */

__int64 __fastcall sub_180489700(__int64 a1, const unsigned __int16 *a2)
{
  __int64 v2; // r8
  int v5; // ebx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v9; // [rsp+40h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 136);
  if ( !v2 )
    return (unsigned int)-2147467259;
  v5 = sub_180468724((int)L"locationtitle", (__int64)a2, v2);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = DirectUI::Element::SetClass(v9, off_1806CD190[*(int *)(a1 + 36)]);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetContentString(v9, a2);
    if ( v5 >= 0 )
    {
      v5 = GsDriverEntry_0(a1 + 160, v9);
      if ( v5 >= 0 )
      {
        v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 136), *(struct DirectUI::Element **)(a1 + 168));
        if ( v5 >= 0 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 168));
          AddLayeredRef(DisplayNode);
          return (unsigned int)sub_18048A574(a1 - 24, a2);
        }
      }
    }
  }
  DirectUI::Element::Destroy(v9, 1);
  v7 = *(DirectUI::Element **)(a1 + 152);
  if ( v7 )
    v5 = DirectUI::Element::SetContentString(v7, a2);
  if ( v5 >= 0 )
    return (unsigned int)sub_18048A574(a1 - 24, a2);
  return (unsigned int)v5;
}
