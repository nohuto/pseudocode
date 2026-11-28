/*
 * XREFs of ?OnDestroy@ViewControl@@UEAAXXZ @ 0x1801231E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x1803D75D8 (--$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z.c)
 */

void __fastcall ViewControl::OnDestroy(ViewControl *this)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 34);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 264) = 0LL;
    SafeRelease<CViewSlider>();
  }
  DirectUI::Element::OnDestroy(this);
}
