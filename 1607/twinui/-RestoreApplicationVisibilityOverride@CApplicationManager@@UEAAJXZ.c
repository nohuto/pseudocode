/*
 * XREFs of ?RestoreApplicationVisibilityOverride@CApplicationManager@@UEAAJXZ @ 0x180291070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A5AC (-_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::RestoreApplicationVisibilityOverride(CApplicationManager *this)
{
  unsigned int v2; // edi
  PSRWLOCK v3; // rbx
  __int64 Ptr; // rbx
  HWND v5; // rdx
  void *v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  v8 = 0LL;
  if ( CApplicationManagerUtility::g_pIAMGlobals[7].Ptr )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&CApplicationManagerUtility::g_pIAMGlobals[7]);
    Ptr = (__int64)v3[7].Ptr;
    v8 = Ptr;
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    CApplicationManager::_IWMFromWindow(
      (CApplicationManager *)((char *)this - 144),
      v5,
      &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee,
      &v7);
    (*(void (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(
      v7,
      Ptr,
      *((unsigned int *)this + 152),
      2LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&CApplicationManagerUtility::g_pIAMGlobals[7]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  else
  {
    v2 = -2147418113;
  }
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_926152192fb336dae1708b24a40ca516_Traceguids, v2);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v2;
}
