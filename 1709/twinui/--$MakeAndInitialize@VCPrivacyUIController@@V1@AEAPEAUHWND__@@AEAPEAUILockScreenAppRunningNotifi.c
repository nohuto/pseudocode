/*
 * XREFs of ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x18046246C
 * Callers:
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x180463970 (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CPrivacyUIController@@QEAA@XZ @ 0x1804690A4 (--0CPrivacyUIController@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x180469C08 (-RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
        CPrivacyUIController **result,
        HWND__ **<args_0>,
        ILockScreenAppRunningNotifier **<args_1>)
{
  CPrivacyUIController *v6; // rax
  int v7; // edi
  ILockScreenAppRunningNotifier *v8; // r8
  HWND__ *v9; // rdx
  CPrivacyUIController *v10; // rax
  CPrivacyUIController *v11; // rbx
  Microsoft::WRL::ComPtr<CPrivacyUIController> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CPrivacyUIController> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  v6 = (CPrivacyUIController *)operator new(0xE8uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    CPrivacyUIController::CPrivacyUIController(v6);
    v8 = *<args_1>;
    v9 = *<args_0>;
    v11 = v10;
    object.ptr_ = v10;
    v7 = CPrivacyUIController::RuntimeClassInitialize(v10, v9, v8);
    if ( v7 >= 0 )
    {
      if ( v11 )
        _InterlockedIncrement(&v11->refcount_);
      *result = v11;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
