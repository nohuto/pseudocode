/*
 * XREFs of ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x1803BF37C
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x1803BE6E8 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CColumnDlg::_UpdateDlgButtons(CColumnDlg *this, const struct tagNMLISTVIEW *a2)
{
  int v2; // r15d
  unsigned int v5; // esi
  BOOL v6; // ebx
  HWND DlgItem; // rax
  BOOL v8; // ebx
  HWND v9; // rax
  int v10; // r14d
  BOOL v11; // ebx
  HWND v12; // rax
  BOOL v13; // ebx
  HWND v14; // rax
  signed int v15; // r8d
  __int64 v16; // rcx
  LPARAM v17; // rdx
  BOOL v18; // ebx
  HWND v19; // rax
  HWND v20; // rax
  int v21; // [rsp+20h] [rbp-F8h] BYREF
  _DWORD v22[47]; // [rsp+24h] [rbp-F4h] BYREF

  v2 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = 1;
  if ( (a2->uNewState & 0xF000) != 0 )
    v5 = (a2->uNewState & 0xF000) == 0x2000;
  else
    v5 = ((unsigned int)SendMessageW(*((HWND *)this + 2), 0x102Cu, a2->iItem, 61440LL) >> 12) - 1;
  v6 = a2->iItem > 0;
  DlgItem = GetDlgItem(*((HWND *)this + 1), 1003);
  EnableWindow(DlgItem, v6);
  v8 = a2->iItem < *((_DWORD *)this + 8) - 1;
  v9 = GetDlgItem(*((HWND *)this + 1), 1004);
  EnableWindow(v9, v8);
  v10 = *(_DWORD *)(28 * a2->lParam + *((_QWORD *)this + 3) + 24) & 8;
  v11 = !v5 && !v10;
  v12 = GetDlgItem(*((HWND *)this + 1), 1006);
  EnableWindow(v12, v11);
  v13 = v5 && !v10;
  v14 = GetDlgItem(*((HWND *)this + 1), 1007);
  EnableWindow(v14, v13);
  v15 = *(_DWORD *)(28 * a2->lParam + *((_QWORD *)this + 3) + 20);
  if ( v15 < 0 )
    v15 = -v15;
  SetDlgItemInt(*((HWND *)this + 1), 1005, v15, 1);
  memset_0(v22, 0, 0xB4uLL);
  v16 = *(_QWORD *)this;
  v17 = *((_QWORD *)this + 3) + 28 * a2->lParam;
  v21 = 184;
  v22[0] = 16;
  if ( (*(int (__fastcall **)(__int64, LPARAM, int *))(*(_QWORD *)v16 + 32LL))(v16, v17, &v21) >= 0 )
  {
    v18 = ((v22[1] >> 1) & 1) == 0;
    v19 = GetDlgItem(*((HWND *)this + 1), 1005);
    EnableWindow(v19, v18);
    v20 = GetDlgItem(*((HWND *)this + 1), 1002);
    EnableWindow(v20, v18);
  }
  *((_DWORD *)this + 11) = v2;
}
