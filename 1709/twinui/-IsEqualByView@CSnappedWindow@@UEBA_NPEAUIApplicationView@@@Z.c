/*
 * XREFs of ?IsEqualByView@CSnappedWindow@@UEBA_NPEAUIApplicationView@@@Z @ 0x1803F2290
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 */

bool __fastcall CSnappedWindow::IsEqualByView(
        CSnappedWindow *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *pView)
{
  return (unsigned int)SHIsSameObject_4(
                         pView,
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->_spAppView.ptr_) != 0;
}
