/*
 * XREFs of ?_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewPropertyChangedArgs@34567@@Z @ 0x180079334
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180079D40 (-_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CTaskWindowFinder@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180044CAC (--0CTaskWindowFinder@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@.c)
 *     ??0CImmersiveAppFinderByTaskWindow@@QEAA@AEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z @ 0x180044D14 (--0CImmersiveAppFinderByTaskWindow@@QEAA@AEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076D3C (--$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmer.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?IsPropertyKey@ViewEventArgsForPropertyChanged@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180156A60 (-IsPropertyKey@ViewEventArgsForPropertyChanged@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CApplicationManager::_HandleViewPropertyChanged(
        CApplicationManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs *a3)
{
  char v6; // bl
  int (*v7)(ViewEventArgsForPropertyChanged *__hidden, HSTRING, unsigned __int8 *); // rax
  int IsPropertyKey; // eax
  CTaskWindowFinder *v9; // rax
  int v10; // ebx
  unsigned __int8 v11[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v16; // [rsp+60h] [rbp-10h]

  v12[1] = -2LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"BackVisible", 0xCu, 0xBu);
  v6 = 1;
  LODWORD(v12[0]) = 1;
  v7 = *(int (**)(ViewEventArgsForPropertyChanged *__hidden, HSTRING, unsigned __int8 *))(*(_QWORD *)a3 + 56LL);
  if ( v7 == ViewEventArgsForPropertyChanged::IsPropertyKey )
    IsPropertyKey = ViewEventArgsForPropertyChanged::IsPropertyKey(a3, v16, v11);
  else
    IsPropertyKey = ((__int64 (__fastcall *)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs *, HSTRING, unsigned __int8 *))v7)(
                      a3,
                      v16,
                      v11);
  if ( IsPropertyKey < 0 || !v11[0] )
    v6 = 0;
  v16 = 0LL;
  if ( v6 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v12[0] = 0LL;
    v9 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)v13, a2);
    v10 = CImmersiveAppFinderByTaskWindow::CImmersiveAppFinderByTaskWindow((__int64)&hstringHeader, v9, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    LOBYTE(v10) = (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
                         (__int64)this,
                         v10,
                         v12,
                         0LL) >= 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    if ( (_BYTE)v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 208LL))(v12[0]);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  }
}
