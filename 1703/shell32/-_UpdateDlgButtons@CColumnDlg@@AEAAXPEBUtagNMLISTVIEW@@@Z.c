/*
 * XREFs of ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x1803BAEAC
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x1803BA218 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CColumnDlg::_UpdateDlgButtons(CColumnDlg *this, const struct tagNMLISTVIEW *a2)
{
  int v2; // r12d
  BOOL v3; // esi
  unsigned int v6; // edi
  BOOL v7; // ebx
  HWND DlgItem; // rax
  BOOL v9; // ebx
  HWND v10; // rax
  int v11; // r15d
  BOOL v12; // ebx
  HWND v13; // rax
  BOOL v14; // ebx
  HWND v15; // rax
  signed int v16; // r8d
  __int64 v17; // rcx
  LPARAM v18; // rdx
  int v19; // edi
  HWND v20; // rax
  HWND v21; // rax
  int v22; // [rsp+20h] [rbp-F8h] BYREF
  int v23; // [rsp+24h] [rbp-F4h] BYREF
  int v24; // [rsp+28h] [rbp-F0h]

  v2 = *((_DWORD *)this + 11);
  v3 = 0;
  *((_DWORD *)this + 11) = 1;
  if ( (a2->uNewState & 0xF000) != 0 )
    v6 = (a2->uNewState & 0xF000) == 0x2000;
  else
    v6 = ((unsigned int)SendMessageW(*((HWND *)this + 2), 0x102Cu, a2->iItem, 61440LL) >> 12) - 1;
  v7 = a2->iItem > 0;
  DlgItem = GetDlgItem(*((HWND *)this + 1), 1003);
  EnableWindow(DlgItem, v7);
  v9 = a2->iItem < *((_DWORD *)this + 8) - 1;
  v10 = GetDlgItem(*((HWND *)this + 1), 1004);
  EnableWindow(v10, v9);
  v11 = *(_DWORD *)(28 * a2->lParam + *((_QWORD *)this + 3) + 24) & 8;
  if ( v6 || (v12 = 1, v11) )
    v12 = 0;
  v13 = GetDlgItem(*((HWND *)this + 1), 1006);
  EnableWindow(v13, v12);
  if ( !v6 || (v14 = 1, v11) )
    v14 = 0;
  v15 = GetDlgItem(*((HWND *)this + 1), 1007);
  EnableWindow(v15, v14);
  v16 = *(_DWORD *)(28 * a2->lParam + *((_QWORD *)this + 3) + 20);
  if ( v16 < 0 )
    v16 = -v16;
  SetDlgItemInt(*((HWND *)this + 1), 1005, v16, 1);
  memset_0(&v23, 0, 0xB4uLL);
  v17 = *(_QWORD *)this;
  v18 = *((_QWORD *)this + 3) + 28 * a2->lParam;
  v22 = 184;
  v23 = 16;
  if ( (*(int (__fastcall **)(__int64, LPARAM, int *))(*(_QWORD *)v17 + 32LL))(v17, v18, &v22) >= 0 )
  {
    v19 = v24 & 2;
    v20 = GetDlgItem(*((HWND *)this + 1), 1005);
    EnableWindow(v20, v19 == 0);
    LOBYTE(v3) = v19 == 0;
    v21 = GetDlgItem(*((HWND *)this + 1), 1002);
    EnableWindow(v21, v3);
  }
  *((_DWORD *)this + 11) = v2;
}
