/*
 * XREFs of ??$FindEx@VCTaskWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCTaskWindowFinder@@AEBV?$ComPtr@UITaskWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18019557C
 * Callers:
 *     ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z @ 0x1800971E0 (-MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z.c)
 *     ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x1800978D0 (-HandleDestruction@CImmersiveApp@@UEAA-AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEA.c)
 *     ?_FindTaskWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEA_K@Z @ 0x1800B8B3C (-_FindTaskWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEA_K@Z.c)
 *     ??$GetAppPosition@VCTaskWindowFinder@@@?$CActivationBasedCollection@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@QEBAJAEBVCTaskWindowFinder@@_KPEA_K@Z @ 0x180274308 (--$GetAppPosition@VCTaskWindowFinder@@@-$CActivationBasedCollection@V-$ComPtr@UITaskWindow@@@WRL.c)
 * Callees:
 *     ?IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18009AE10 (-IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITaskWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>::FindEx<CTaskWindowFinder>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  unsigned __int64 i; // rbx
  CTaskWindow *v8; // rcx
  __int64 v9; // rax
  __int64 (*v10)(void); // rax
  __int64 NativeWindow; // rax
  char (__fastcall *v13)(CTaskWindow *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *); // rax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v14; // rdx
  char IsEqualByView; // al

  *a4 = 0LL;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    v8 = *(CTaskWindow **)(*a1 + 8 * i);
    v9 = *(_QWORD *)v8;
    if ( *a2 )
    {
      v10 = *(__int64 (**)(void))(v9 + 32);
      if ( (char *)v10 == (char *)CTaskWindow::GetNativeWindow )
        NativeWindow = CTaskWindow::GetNativeWindow(v8);
      else
        NativeWindow = v10();
      if ( NativeWindow == *a2 )
        goto LABEL_6;
    }
    else
    {
      v13 = *(char (__fastcall **)(CTaskWindow *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(v9 + 48);
      v14 = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)a2[1];
      if ( v13 == CTaskWindow::IsEqualByView )
        IsEqualByView = CTaskWindow::IsEqualByView(v8, v14);
      else
        IsEqualByView = v13(v8, v14);
      if ( IsEqualByView )
      {
LABEL_6:
        *a4 = i;
        return 0LL;
      }
    }
  }
  return 2147647531LL;
}
