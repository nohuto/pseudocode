/*
 * XREFs of ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x180394F90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e_____lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18038D498 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160_____lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x18038D504 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490_____lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x1803938C4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac_____lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x180393930 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_____lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x1803976A8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___--CTaskW.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc_____lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x180397730 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___--CTaskW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x180187840 (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?Detach@?$CSmuggledObject@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@@@QEAA?AVCMarshaledInterface@@XZ @ 0x18037EA60 (-Detach@-$CSmuggledObject@V-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windo.c)
 */

void __fastcall CSmuggledObject<CFileSavePickerUIBase>::CSmuggledObject<CFileSavePickerUIBase>(
        CSmuggledObject<CCachedFileUpdaterUI> *this,
        CSmuggledObject<CSplashScreenEvents> *other)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v3; // rax
  CSmuggledObject<CSplashScreenEvents> result; // [rsp+30h] [rbp+8h] BYREF

  this->_marshal._spMarshal.ptr_ = 0LL;
  this->_wpObject = (CCachedFileUpdaterUI *)other->_wpObject;
  v3 = (Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)CSmuggledObject<CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>>::Detach(
                                                                            other,
                                                                            &result);
  CMarshaledInterface::operator=(&this->_marshal, v3);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&result);
}
