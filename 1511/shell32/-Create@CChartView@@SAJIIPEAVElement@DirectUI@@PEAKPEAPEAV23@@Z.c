/*
 * XREFs of ?Create@CChartView@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18046DBD4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCChartView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18046DD70 (-CreateInstance@-$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCChartView@@@3@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CChartView::Create(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v7; // edi
  DirectUI::HWNDHost *v8; // rax
  DirectUI::HWNDHost *v9; // rbx

  v7 = -2147024882;
  *a5 = 0LL;
  v8 = (DirectUI::HWNDHost *)DirectUI::HAllocAndZero((DirectUI *)0x138);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::HWNDHost::HWNDHost(v8);
    *(_QWORD *)v9 = &CChartView::`vftable';
    v7 = DirectUI::HWNDHost::Initialize(v9, 0x19u, 0, a3, a4);
    if ( v7 < 0 )
    {
      DirectUI::Element::Destroy(v9, 1);
    }
    else
    {
      DirectUI::HWNDHost::SetOptimizeMove(v9, 0);
      *a5 = v9;
    }
  }
  return (unsigned int)v7;
}
