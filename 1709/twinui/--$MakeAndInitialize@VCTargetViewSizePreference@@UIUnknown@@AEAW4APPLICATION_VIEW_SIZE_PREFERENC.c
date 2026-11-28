/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z @ 0x18016926C
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180169614 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18000CBF0 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CTargetViewSizePreference@@QEAA@XZ @ 0x18000CE28 (--0CTargetViewSizePreference@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        IUnknown **result,
        APPLICATION_VIEW_SIZE_PREFERENCE *<args_0>,
        IUnknown **<args_1>)
{
  CTargetViewSizePreference *v6; // rax
  unsigned int v7; // ebx
  CAppLayoutItem *v8; // rax
  APPLICATION_VIEW_SIZE_PREFERENCE v9; // edi
  CTargetViewSizePreference *ptr; // rbx
  Microsoft::WRL::ComPtr<CTargetViewSizePreference> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (CTargetViewSizePreference *)operator new(0x70uLL, &std::nothrow);
  if ( v6 )
  {
    CTargetViewSizePreference::CTargetViewSizePreference(v6);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v8);
    v9 = *<args_0>;
    ptr = object.ptr_;
    object.ptr_->SetSite(object.ptr_, *<args_1>);
    ptr->_avsp = v9;
    v7 = ptr->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
