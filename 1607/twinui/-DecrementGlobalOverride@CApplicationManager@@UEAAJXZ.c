/*
 * XREFs of ?DecrementGlobalOverride@CApplicationManager@@UEAAJXZ @ 0x18007D2E0
 * Callers:
 *     ?s_DXModeWNFCallback@CVisibilityOverride@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18019DA00 (-s_DXModeWNFCallback@CVisibilityOverride@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A5AC (-_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Set@CImmersiveWindowManager@@UEAAXW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE@@PEAUIImmersiveMonitor@@@Z @ 0x18016BAE0 (-Set@CImmersiveWindowManager@@UEAAXW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE@@PEAUIImmer.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::DecrementGlobalOverride(CApplicationManager *this)
{
  unsigned int v2; // edi
  int v3; // eax
  int v4; // eax
  HWND v5; // rdx
  __int64 v6; // r8
  void (__fastcall *v7)(void *, __int64, __int64); // rax
  void *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = -2147024891;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = *((_DWORD *)this + 146);
  if ( v3 )
  {
    v4 = v3 - 1;
    *((_DWORD *)this + 146) = v4;
    if ( !v4 )
    {
      HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[5].Ptr) = 1;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      CApplicationManager::_IWMFromWindow(
        (CApplicationManager *)((char *)this - 144),
        v5,
        &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee,
        &v9);
      v6 = *((unsigned int *)this + 152);
      v7 = *(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v9 + 24LL);
      if ( (char *)v7 == (char *)CImmersiveWindowManager::Set )
        CImmersiveWindowManager::Set(v9, 2LL, v6);
      else
        v7(v9, 2LL, v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    v2 = 0;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return v2;
}
