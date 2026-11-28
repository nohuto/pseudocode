/*
 * XREFs of ?SetBehaviorFlags@CTaskWindow@@UEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0003@@@Z @ 0x18009A8B0
 * Callers:
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z @ 0x1800BA0F0 (-DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAU.c)
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dq @ 0x1802AB5AC (WPP_SF_Dq.c)
 */

int __fastcall CTaskWindow::SetBehaviorFlags(HWND *a1, int a2)
{
  void *v3; // rdi
  __int64 (*v4)(void); // rax
  HWND NativeWindow; // rax
  __int64 v6; // rdx
  __int64 v7; // r8

  v3 = (void *)a2;
  v4 = (__int64 (*)(void))*((_QWORD *)*a1 + 4);
  if ( (char *)v4 == (char *)CTaskWindow::GetNativeWindow )
    NativeWindow = CTaskWindow::GetNativeWindow((CTaskWindow *)a1);
  else
    NativeWindow = (HWND)v4();
  if ( NativeWindow )
  {
    LODWORD(NativeWindow) = (_DWORD)CApplicationManagerUtility::g_pIAMGlobals;
    if ( HIWORD(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) )
    {
      LODWORD(NativeWindow) = SetPropW(a1[4], (LPCWSTR)HIWORD(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr), v3);
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        LODWORD(NativeWindow) = WPP_SF_Dq(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, (unsigned int)v3, a1[4]);
    }
  }
  return (int)NativeWindow;
}
