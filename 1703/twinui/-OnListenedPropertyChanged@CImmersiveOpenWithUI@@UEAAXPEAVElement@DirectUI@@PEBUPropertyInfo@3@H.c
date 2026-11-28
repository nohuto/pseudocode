/*
 * XREFs of ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180296140
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801DC394 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x180294CA8 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedPropertyChanged(
        CImmersiveOpenWithUI *this,
        DirectUI::Element *peFrom,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *__formal,
        DirectUI::Value *pvNew)
{
  int v7; // edi

  if ( (DirectUI::Element *)this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable == peFrom
    && DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::ExtentProp) )
  {
    v7 = (int)(520 * CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice((CImmersiveOpenWithUI *)((char *)this - 40)))
       / 100;
    if ( DirectUI::Value::GetSize(pvNew)->cy > v7 )
    {
      DirectUI::Element::SetHeight(
        (DirectUI::Element *)this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable,
        v7);
      DirectUI::BaseScrollViewer::SetYScrollable((DirectUI::BaseScrollViewer *)this->_htElementData._rgBuckets, 1);
    }
  }
}
