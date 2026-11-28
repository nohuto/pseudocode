/*
 * XREFs of ?Create@CControlPanelLink@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800669BC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18009C930 (-CreateInstance@-$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CControlPanelLink@@QEAA@XZ @ 0x18009C864 (--0CControlPanelLink@@QEAA@XZ.c)
 */

__int64 __fastcall CControlPanelLink::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CControlPanelLink *v6; // rax
  DirectUI::AccessibleButton *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (CControlPanelLink *)DirectUI::HAllocAndZero((DirectUI *)0x180, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    CControlPanelLink::CControlPanelLink(v6);
    v8 = DirectUI::AccessibleButton::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v8 = DirectUI::Element::SetActive(*a3, 3);
    if ( v8 >= 0 )
      return (unsigned int)DirectUI::Element::SetAccRole(*a3, 30);
  }
  return (unsigned int)v8;
}
