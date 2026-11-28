/*
 * XREFs of ?Create@ViewControl@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800FAE68
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1800FB390 (-CreateInstance@-$ClassInfo@VViewControl@@VCElementWithSite@@V-$StandardCreator@VViewControl@@@D.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1800DFED0 (--0ViewControl@@QEAA@XZ.c)
 */

__int64 __fastcall ViewControl::Create(struct DirectUI::Element *a1, unsigned int *a2, struct DirectUI::Element **a3)
{
  ViewControl *v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (ViewControl *)DirectUI::HAllocAndZero((DirectUI *)0x118);
  v7 = v6;
  if ( v6 )
  {
    ViewControl::ViewControl(v6);
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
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
    DirectUI::Element::SetActive(*a3, 0);
  return (unsigned int)v8;
}
