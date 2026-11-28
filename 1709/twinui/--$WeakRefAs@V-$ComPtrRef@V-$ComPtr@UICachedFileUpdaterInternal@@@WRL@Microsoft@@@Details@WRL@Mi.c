/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180346930
 * Callers:
 *     ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x18034E4E0 (-OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180082554 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterInternal>>>(
        Microsoft::WRL::WeakRef *wp,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterInternal> > pp)
{
  int v3; // edi
  Microsoft::WRL::ComPtr<IInspectable> spInspectable; // [rsp+40h] [rbp+18h] BYREF

  spInspectable.ptr_ = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>(
         wp,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&spInspectable);
  if ( v3 >= 0 )
  {
    if ( spInspectable.ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)pp.ptr_);
      v3 = spInspectable.ptr_->QueryInterface(
             spInspectable.ptr_,
             &GUID_2820ca13_1e9e_4893_8907_b9fd433e57da,
             (void **)pp.ptr_);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
  return (unsigned int)v3;
}
