/*
 * XREFs of ??0CImmersiveAppFinderByTaskWindow@@QEAA@AEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z @ 0x180044D14
 * Callers:
 *     ?_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewPropertyChangedArgs@34567@@Z @ 0x180079334 (-_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Deskto.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveAppFinderByTaskWindow::CImmersiveAppFinderByTaskWindow(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v5; // rcx

  *(_QWORD *)a1 = *a2;
  v5 = a2[1];
  *(_QWORD *)(a1 + 8) = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_DWORD *)(a1 + 16) = a3;
  return a1;
}
