/*
 * XREFs of sub_180438C40 @ 0x180438C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180438B3C @ 0x180438B3C (sub_180438B3C.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180438C40(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 56) )
    goto LABEL_9;
  v2 = sub_180438B3C(&v9);
  if ( v2 >= 0 )
  {
    v2 = GsDriverEntry_0(a1 + 48, v9);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::AddListener(
             *(DirectUI::Element **)(a1 + 56),
             (struct DirectUI::IElementListener *)(a1 + 24));
      if ( v2 >= 0 )
      {
        v5 = *(DirectUI::Element **)(a1 + 56);
        v6 = StrToID(L"LinkToStore");
        Descendent = DirectUI::Element::FindDescendent(v5, v6);
        if ( !Descendent )
          return (unsigned int)-2147418113;
        v2 = GsDriverEntry_0(a1 + 64, Descendent);
        if ( v2 < 0 )
          return (unsigned int)v2;
        DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 72), (struct DirectUI::IElementListener *)(a1 + 24));
LABEL_9:
        *a2 = *(_QWORD *)(a1 + 56);
      }
    }
  }
  return (unsigned int)v2;
}
