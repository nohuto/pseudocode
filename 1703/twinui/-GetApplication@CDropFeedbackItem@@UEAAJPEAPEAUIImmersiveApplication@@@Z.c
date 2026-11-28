/*
 * XREFs of ?GetApplication@CDropFeedbackItem@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x1804960F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x1801A4908 (-GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplic.c)
 */

__int64 __fastcall CDropFeedbackItem::GetApplication(CDropFeedbackItem *this, IImmersiveApplication **ppApp)
{
  __int64 result; // rax
  IApplicationView *ptr; // rcx

  *ppApp = 0LL;
  result = 2147943568LL;
  ptr = this->_spView.ptr_;
  if ( ptr )
    return ApplicationViewHelpers::GetApplicationFromView(ptr, ppApp);
  return result;
}
