/*
 * XREFs of ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x18044F3DC
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18044E6D8 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?EnableDlgItem@@YAHPEAUHWND__@@IH@Z @ 0x18044EA04 (-EnableDlgItem@@YAHPEAUHWND__@@IH@Z.c)
 */

void __fastcall CColumnDlg::_UpdateDlgButtons(CColumnDlg *this, const struct tagNMLISTVIEW *a2)
{
  int v2; // r15d
  BOOL v3; // ebp
  unsigned int v6; // ebx
  int v7; // esi
  BOOL v8; // r8d
  BOOL v9; // r8d
  signed int v10; // r8d
  __int64 v11; // rsi
  LPARAM v12; // rbx
  int v13; // ebx
  BOOL SecuritySet; // [rsp+20h] [rbp-F8h] BYREF
  int v15; // [rsp+24h] [rbp-F4h] BYREF
  int v16; // [rsp+28h] [rbp-F0h]

  v2 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = 1;
  v3 = 0;
  if ( (a2->uNewState & 0xF000) != 0 )
    v6 = (a2->uNewState & 0xF000) == 0x2000;
  else
    v6 = ((unsigned int)SendMessageW(*((HWND *)this + 2), 0x102Cu, a2->iItem, 61440LL) >> 12) - 1;
  EnableDlgItem(*((HWND *)this + 1), 1003, a2->iItem > 0);
  EnableDlgItem(*((HWND *)this + 1), 1004, a2->iItem < *((_DWORD *)this + 8) - 1);
  v7 = *(_DWORD *)(28 * a2->lParam + *((_QWORD *)this + 3) + 24) & 8;
  if ( v6 || (v8 = 1, v7) )
    v8 = 0;
  EnableDlgItem(*((HWND *)this + 1), 1006, v8);
  if ( !v6 || (v9 = 1, v7) )
    v9 = 0;
  EnableDlgItem(*((HWND *)this + 1), 1007, v9);
  v10 = *(_DWORD *)(28 * a2->lParam + *((_QWORD *)this + 3) + 20);
  if ( v10 < 0 )
    v10 = -v10;
  SetDlgItemInt(*((HWND *)this + 1), 1005, v10, 1);
  memset_0(&v15, 0, 0xB4uLL);
  v11 = *(_QWORD *)this;
  v12 = *((_QWORD *)this + 3) + 28 * a2->lParam;
  SecuritySet = 184;
  v15 = 16;
  if ( (*(int (__fastcall **)(__int64, LPARAM, BOOL *))(*(_QWORD *)v11 + 32LL))(v11, v12, &SecuritySet) >= 0 )
  {
    v13 = v16 & 2;
    EnableDlgItem(*((HWND *)this + 1), 1005, v13 == 0);
    LOBYTE(v3) = v13 == 0;
    EnableDlgItem(*((HWND *)this + 1), 1002, v3);
  }
  *((_DWORD *)this + 11) = v2;
}
