/*
 * XREFs of ?NotifyScrollingChanged@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x18033D350
 * Callers:
 *     <none>
 * Callees:
 *     ??$VirtualDesktopScrollingChanged@AEA_NH@MultitaskingViewTelemetry@@SAXAEA_N$$QEAH@Z @ 0x18033C080 (--$VirtualDesktopScrollingChanged@AEA_NH@MultitaskingViewTelemetry@@SAXAEA_N$$QEAH@Z.c)
 *     ?CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ @ 0x18033C528 (-CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ.c)
 */

void __fastcall CVirtualDesktopContainerElement::NotifyScrollingChanged(
        CVirtualDesktopContainerElement *this,
        bool fScrolling)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF
  bool v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = fScrolling;
  v2 = CVirtualDesktopContainerElement::CalcMaxVisibleDesktopCount((CVirtualDesktopContainerElement *)((char *)this - 216));
  MultitaskingViewTelemetry::VirtualDesktopScrollingChanged<bool &,int>(&v3, (unsigned int *)&v2);
}
