/*
 * XREFs of ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18049D758
 * Callers:
 *     ?s_DlgProc@CRenameDialog@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A03E0 (-s_DlgProc@CRenameDialog@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     EnableOKButtonFromID @ 0x1800F8958 (EnableOKButtonFromID.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHBeginLabelEdit @ 0x18047AA70 (SHBeginLabelEdit.c)
 */

__int64 __fastcall CRenameDialog::_DlgProc(CRenameDialog *this, int a2, int a3)
{
  int v4; // edx
  int v5; // edx
  INT_PTR v6; // rdi
  HWND v7; // rax
  HWND DlgItem; // rax

  v4 = a2 - 2;
  if ( !v4 )
  {
    SHRemoveDefaultDialogFont(*(_QWORD *)this);
    SetWindowLongPtrW(*(HWND *)this, 16, 0LL);
    return 0LL;
  }
  v5 = v4 - 270;
  if ( !v5 )
  {
    DlgItem = GetDlgItem(*(HWND *)this, 1);
    EnableWindow(DlgItem, 0);
    SHSetDefaultDialogFont(*(_QWORD *)this, 102LL);
    SHBeginLabelEdit(*((IShellFolder **)this + 2), *((LPCITEMIDLIST *)this + 3), *((HWND *)this + 1), 260, 0);
    return 1LL;
  }
  if ( v5 == 1 )
  {
    v6 = (unsigned __int16)a3;
    if ( (unsigned __int16)a3 == 1 )
    {
      GetDlgItemTextW(*(HWND *)this, 102, (LPWSTR)this + 16, 260);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, _QWORD))(**((_QWORD **)this + 2) + 96LL))(
             *((_QWORD *)this + 2),
             *(_QWORD *)this,
             *((_QWORD *)this + 3),
             (char *)this + 32,
             0,
             0LL) < 0 )
      {
        DisplayNameOfW(
          *((CControlPanelCategoryFolder **)this + 2),
          *((const struct _ITEMID_CHILD **)this + 3),
          4097LL,
          (WCHAR *)this + 16,
          0x104u);
        SetWindowTextW(*((HWND *)this + 1), (LPCWSTR)this + 16);
        SetFocus(*((HWND *)this + 1));
        v7 = GetDlgItem(*(HWND *)this, 1);
        EnableWindow(v7, 0);
        return 0LL;
      }
      SHChangeNotify(0, 0x3000u, 0LL, 0LL);
    }
    else if ( (unsigned __int16)a3 != 2 )
    {
      if ( (unsigned __int16)a3 == 102 && HIWORD(a3) == 1024 )
        EnableOKButtonFromID(*(HWND *)this, 102);
      return 0LL;
    }
    EndDialog(*(HWND *)this, v6);
  }
  return 0LL;
}
