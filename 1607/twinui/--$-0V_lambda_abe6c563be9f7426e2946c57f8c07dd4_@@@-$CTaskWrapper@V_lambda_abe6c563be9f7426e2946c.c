/*
 * XREFs of ??$?0V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@?$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Z @ 0x18051A868
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Z @ 0x18051AA6C (--$Make@V-$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x1802719B4 (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?Detach@?$CSmuggledObject@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@@@QEAA?AVCMarshaledInterface@@XZ @ 0x18047EB90 (-Detach@-$CSmuggledObject@V-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windo.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_abe6c563be9f7426e2946c57f8c07dd4_>::CTaskWrapper<_lambda_abe6c563be9f7426e2946c57f8c07dd4_>(
        __int64 a1,
        _QWORD *a2)
{
  SizeConversionViewInfo **v4; // rax
  SizeConversionViewInfo *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_abe6c563be9f7426e2946c57f8c07dd4_>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = a2[1];
  v4 = (SizeConversionViewInfo **)CSmuggledObject<CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>>::Detach(
                                    a2,
                                    &v6);
  CMarshaledInterface::operator=((SizeConversionViewInfo **)(a1 + 16), v4);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v6);
  return a1;
}
