/*
 * XREFs of ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1802CEA44
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CD9CC (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x180062F20 (SetWindowSubclass.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1802CE61C (-_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_EnableCreateCopy@CSummaryPage@@AEAAHXZ @ 0x1802CE690 (-_EnableCreateCopy@CSummaryPage@@AEAAHXZ.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1802CF0E4 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 */

void __fastcall CSummaryPage::_OnInitDialog(CSummaryPage *this, HWND a2)
{
  HWND Parent; // rax
  HWND v5; // rcx
  HWND DlgItem; // rax
  LONG_PTR WindowLongPtrW; // rax
  LPARAM v8; // r9
  HWND v9; // rax
  CSummaryPage *v10; // rcx
  HWND v11; // rax
  HWND v12; // rax
  __int64 v13; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-89h] BYREF
  LPARAM v15[3]; // [rsp+28h] [rbp-81h] BYREF
  int v16; // [rsp+44h] [rbp-65h]
  WCHAR Buffer[64]; // [rsp+60h] [rbp-49h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&DetailsPropertyPage_Open_Start);
  *((_QWORD *)this + 10) = a2;
  Parent = GetParent(a2);
  v5 = (HWND)*((_QWORD *)this + 10);
  *((_QWORD *)this + 4) = Parent;
  DlgItem = GetDlgItem(v5, 271);
  *((_QWORD *)this + 11) = DlgItem;
  SetWindowSubclass(DlgItem, CSummaryPage::s_ListViewSubclassProc, 0LL, (DWORD_PTR)this);
  EnableThemeDialogTexture(*((HWND *)this + 10), 2u);
  WindowLongPtrW = GetWindowLongPtrW(*((HWND *)this + 11), -16);
  SetWindowLongPtrW(*((HWND *)this + 11), -16, WindowLongPtrW | 0x108);
  v8 = 65572LL;
  if ( *((_DWORD *)this + 11) != 2 )
    v8 = 65568LL;
  SendMessageW(*((HWND *)this + 11), 0x1036u, 0LL, v8);
  SendMessageW(*((HWND *)this + 11), 0x109Du, 1uLL, 0LL);
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM, _QWORD))(*(_QWORD *)lParam + 1128LL))(
      lParam,
      ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  memset_0((char *)v15 + 4, 0, 0x34uLL);
  v16 = 0;
  v15[2] = (LPARAM)Buffer;
  v15[0] = 13LL;
  LoadStringW(g_hinst, 0x4081u, Buffer, 64);
  SendMessageW(*((HWND *)this + 11), 0x1061u, 0LL, (LPARAM)v15);
  v16 = 1;
  LoadStringW(g_hinst, 0x4082u, Buffer, 64);
  SendMessageW(*((HWND *)this + 11), 0x1061u, 1uLL, (LPARAM)v15);
  if ( *((_DWORD *)this + 11) == 2 )
  {
    if ( (unsigned int)CSummaryPage::_EnableCreateCopy((struct IShellItemArray **)this) )
    {
      v9 = GetDlgItem(a2, 274);
      SendMessageW(v9, 0xF1u, 1uLL, 0LL);
    }
    else
    {
      v11 = GetDlgItem(a2, 276);
      SendMessageW(v11, 0xF1u, 1uLL, 0LL);
      v12 = GetDlgItem(a2, 274);
      EnableWindow(v12, 0);
    }
    CSummaryPage::_EnableControls(v10, a2);
  }
  CSummaryPage::_PropertiesToUI(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v13, (__int64)&DetailsPropertyPage_Open_Stop);
}
