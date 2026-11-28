/*
 * XREFs of ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x1804CA808
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804CA920 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z @ 0x1804CADB8 (-Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1805059D0 (BroadcastAdvancedSettingChangeAsync.c)
 */

void __fastcall AdvancedDlgOnNotify(HWND *a1, struct tagNMHDR *a2)
{
  UINT code; // eax
  __int64 v5; // rdi
  LRESULT v6; // rax
  HWND v7; // rbx
  HWND Parent; // rax
  HWND v9; // rcx

  SetWindowLongPtrW(*a1, 0, 0LL);
  code = a2->code;
  if ( code == -412 )
  {
    if ( LOWORD(a2[1].hwndFrom) == 32 )
    {
      v5 = *(_QWORD *)a1[2];
      v6 = SendMessageW(a1[1], 0x110Au, 9uLL, 0LL);
      (*(void (__fastcall **)(HWND, LRESULT))(v5 + 40))(a1[2], v6);
      v7 = *a1;
      Parent = GetParent(*a1);
      SendMessageW(Parent, 0x468u, (WPARAM)v7, 0LL);
      v9 = *a1;
      *((_DWORD *)a1 + 8) = 1;
      SetWindowLongPtrW(v9, 0, 1LL);
    }
  }
  else if ( code == -202 )
  {
    if ( *((_DWORD *)a1 + 8) )
    {
      (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)a1[2] + 32LL))(a1[2], 0LL);
      BroadcastAdvancedSettingChangeAsync();
    }
  }
  else if ( code + 3 <= 1 && a2->idFrom == 30120 )
  {
    Tree_OnNotify((struct ADVANCEDPAGE *)a1);
  }
}
