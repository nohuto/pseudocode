/*
 * XREFs of ??$MakeAndInitialize@VTabletModeChangeRegistration@@V1@AEAPEAUITabletModeChangeListener@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeChangeRegistration@@AEAPEAUITabletModeChangeListener@@@Z @ 0x1802EAB1C
 * Callers:
 *     ?Register@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAJPEAUITabletModeController@@@Z @ 0x1802EC7BC (-Register@-$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeR.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITabletModeChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1800712A0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITabletModeChangeListener@@@WRL@Micro.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeChangeRegistration,TabletModeChangeRegistration,ITabletModeChangeListener * &>(
        TabletModeChangeRegistration **result,
        ITabletModeChangeListener **<args_0>)
{
  unsigned int v2; // edi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeChangeListener> *v5; // rax
  TabletModeChangeRegistration *v6; // rbx
  Microsoft::WRL::ComPtr<TabletModeChangeRegistration> object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *result = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeChangeListener> *)operator new(0x28uLL, &std::nothrow);
  v6 = (TabletModeChangeRegistration *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeChangeListener>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeChangeListener>(v5);
    v6->_pHandler = 0LL;
    v6->_dwCookie = 0;
    v6->_spSource.ptr_ = 0LL;
    v6->__vftable = (TabletModeChangeRegistration_vtbl *)TabletModeChangeRegistration::`vftable';
    v6->_pHandler = *<args_0>;
    object.ptr_ = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
    *result = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
