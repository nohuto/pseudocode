/*
 * XREFs of ?GetViewForAppUserModelId@CApplicationViewManager@@UEAAJPEBGPEAPEAUIApplicationView@@@Z @ 0x18008A840
 * Callers:
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180103970 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009D510 (-GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationViewManager::GetViewForAppUserModelId(
        CApplicationViewManager *this,
        const WCHAR *a2,
        struct IApplicationView **a3)
{
  struct IApplicationView *v6; // rbx
  unsigned int v7; // r15d
  unsigned __int64 i; // rdi
  CWin32ApplicationView *v9; // r14
  __int64 (__fastcall *v10)(CWinRTApplicationView *__hidden, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  __int64 *v12; // rbx
  LPCWCH lpString2; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  struct IApplicationView *v17; // [rsp+90h] [rbp+40h] BYREF
  char v18; // [rsp+A0h] [rbp+50h] BYREF

  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v18, (CApplicationViewManager *)((char *)this + 344));
  *a3 = 0LL;
  v6 = 0LL;
  v17 = 0LL;
  v7 = -2147319765;
  for ( i = 0LL; !v6 && i < *((_QWORD *)this + 45); ++i )
  {
    lpString2 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v9 = *(CWin32ApplicationView **)(*((_QWORD *)this + 44) + 8 * i);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
    v15 = -1LL;
    v16 = -1LL;
    v10 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned __int16 **))(*(_QWORD *)v9 + 112LL);
    if ( v10 == CWin32ApplicationView::GetAppUserModelId )
    {
      AppUserModelId = CWin32ApplicationView::GetAppUserModelId(v9, (unsigned __int16 **)&lpString2);
    }
    else if ( v10 == CWinRTApplicationView::GetAppUserModelId )
    {
      AppUserModelId = CWinRTApplicationView::GetAppUserModelId(v9, (unsigned __int16 **)&lpString2);
    }
    else
    {
      AppUserModelId = v10(v9, (unsigned __int16 **)&lpString2);
    }
    if ( AppUserModelId >= 0 && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
      v12 = (__int64 *)(*((_QWORD *)this + 44) + 8 * i);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v12);
      v6 = (struct IApplicationView *)*v12;
      v17 = v6;
      v7 = 0;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
  }
  v17 = 0LL;
  *a3 = v6;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
  return v7;
}
