/*
 * XREFs of ??_G?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVLockScreenSettingsTileManager@lockframework@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_a411b465b2b5d648cdbd94a0f25a80df_@@$0?0PEAUILockScreenSettingsTileManager@lockframework@@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVLockScreenSettingsTileManager@lockframework@@PEAUILockScreenSettingsTileManager@2@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUILockScreenSettingsTileManager@lockframework@@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801562E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<lockframework::LockScreenSettingsTileManager *,lockframework::ILockScreenSettingsTileManager *>,IInspectable *>::*)(lockframework::ILockScreenSettingsTileManager *,IInspectable *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<lockframework::LockScreenSettingsTileManager *,IInspectable *>,Microsoft::WRL::FtmBase>,_lambda_a411b465b2b5d648cdbd94a0f25a80df_,-1,lockframework::ILockScreenSettingsTileManager *,IInspectable *>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 72) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_DWORD *)(a1 + 68) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 40));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
