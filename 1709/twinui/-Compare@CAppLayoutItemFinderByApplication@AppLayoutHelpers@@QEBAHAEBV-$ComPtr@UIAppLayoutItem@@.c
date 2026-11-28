/*
 * XREFs of ?Compare@CAppLayoutItemFinderByApplication@AppLayoutHelpers@@QEBAHAEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@0@Z @ 0x1804A7A70
 * Callers:
 *     ??$FindEx@VCAppLayoutItemFinderByApplication@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByApplication@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804A74C0 (--$FindEx@VCAppLayoutItemFinderByApplication@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppLayoutHelpers::CAppLayoutItemFinderByApplication::Compare(
        AppLayoutHelpers::CAppLayoutItemFinderByApplication *this,
        const Microsoft::WRL::ComPtr<IAppLayoutItem> *spAppLayoutItem,
        const Microsoft::WRL::ComPtr<IAppLayoutItem> *a3)
{
  IAppLayoutItem *ptr; // rbx
  unsigned int v5; // edi
  IWinRTApplicationView *v6; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+48h] [rbp+28h] BYREF
  const Microsoft::WRL::ComPtr<IAppLayoutItem> *fEqual; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spView; // [rsp+58h] [rbp+38h] BYREF

  fEqual = a3;
  spView.ptr_ = 0LL;
  ptr = spAppLayoutItem->ptr_;
  v5 = -1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  if ( ptr->GetView(ptr, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spView.ptr_) >= 0 )
  {
    spApp.ptr_ = 0LL;
    v6 = spView.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    if ( v6->GetApplication(v6, &spApp.ptr_) >= 0 )
    {
      spApp.ptr_->IsEqualByApp(spApp.ptr_, this->_spApp.ptr_, (int *)&fEqual);
      v5 = ((_DWORD)fEqual != 0) - 1;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  return v5;
}
