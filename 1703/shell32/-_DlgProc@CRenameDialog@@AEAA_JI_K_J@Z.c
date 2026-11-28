/*
 * XREFs of ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18049ACD8
 * Callers:
 *     ?s_DlgProc@CRenameDialog@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18049D960 (-s_DlgProc@CRenameDialog@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     EnableOKButtonFromID @ 0x1800EF580 (EnableOKButtonFromID.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHBeginLabelEdit @ 0x180478420 (SHBeginLabelEdit.c)
 */

__int64 __fastcall CRenameDialog::_DlgProc(CRenameDialog *this, int a2, int a3)
{
  unsigned __int16 v3; // di
  int v5; // edx
  int v6; // edx
  HWND v7; // rax
  HWND DlgItem; // rax

  v3 = a3;
  v5 = a2 - 2;
  if ( !v5 )
  {
    SHRemoveDefaultDialogFont(*(_QWORD *)this);
    SetWindowLongPtrW(*(HWND *)this, 16, 0LL);
    return 0LL;
  }
  v6 = v5 - 270;
  if ( !v6 )
  {
    DlgItem = GetDlgItem(*(HWND *)this, 1);
    EnableWindow(DlgItem, 0);
    SHSetDefaultDialogFont(*(_QWORD *)this, 102LL);
    SHBeginLabelEdit(*((IShellFolder **)this + 2), *((LPCITEMIDLIST *)this + 3), *((HWND *)this + 1), 260, 0);
    return 1LL;
  }
  if ( v6 == 1 )
  {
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
    EndDialog(*(HWND *)this, v3);
  }
  return 0LL;
}
