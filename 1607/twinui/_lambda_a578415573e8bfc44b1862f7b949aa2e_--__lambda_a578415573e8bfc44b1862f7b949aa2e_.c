/*
 * XREFs of _lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_ @ 0x180474D80
 * Callers:
 *     ??$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_a578415573e8bfc44b1862f7b949aa2e_@@@STAThreadPool@@SAJV_lambda_a578415573e8bfc44b1862f7b949aa2e_@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x180473884 (--$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_a578.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e____::_1_::dtor$0 @ 0x180473928 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArg.c)
 *     _lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x180474D58 (_lambda_5531723272e186a3bad0ce05c31ea7aa_--__lambda_5531723272e186a3bad0ce05c31ea7aa_.c)
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x180478B60 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$5 @ 0x180478D47 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$5.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$6 @ 0x180478D53 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$6.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E41F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 */

__int64 __fastcall lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_(
        __int64 a1,
        volatile int *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      v3,
      a2);
  }
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)a1);
}
