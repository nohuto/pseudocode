/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V?$StandardCreator@VCTemplateBackground@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18004EB90
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x180114570 (--0CTemplateBackground@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CTemplateBackground,CElementWithSite,DirectUI::StandardCreator<CTemplateBackground>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v7; // edi
  CTemplateBackground *v8; // rax
  DirectUI::Element *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CTemplateBackground *)DirectUI::HAllocAndZero((DirectUI *)0x100, (unsigned __int64)a2);
  v9 = v8;
  if ( v8 )
    CTemplateBackground::CTemplateBackground(v8);
  if ( v9 )
  {
    v7 = DirectUI::Element::Initialize(v9, 0, a2, a3);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetActive(v9, 1);
      if ( v7 >= 0 )
      {
        *a4 = v9;
        v9 = 0LL;
      }
    }
    if ( v9 )
      DirectUI::Element::Destroy(v9, 0);
  }
  return (unsigned int)v7;
}
