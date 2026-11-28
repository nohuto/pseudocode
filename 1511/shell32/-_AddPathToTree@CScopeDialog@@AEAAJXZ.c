/*
 * XREFs of ?_AddPathToTree@CScopeDialog@@AEAAJXZ @ 0x1803AA8C8
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x1803AB678 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z @ 0x1803AA070 (-OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z.c)
 *     ?_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803ADFD8 (-_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CScopeDialog::_AddPathToTree(CScopeDialog *this)
{
  int v2; // esi
  HWND DlgItem; // rbx
  HCURSOR CursorW; // rax
  HCURSOR v5; // r15
  CScopeDialog *v6; // rcx
  const struct _GUID *v7; // r8
  HWND v8; // rax
  struct IShellItem *v10; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v12[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = -2147467259;
  DlgItem = GetDlgItem(*((HWND *)this + 6), 260);
  if ( GetWindowTextW(DlgItem, String, 260) )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v5 = SetCursor(CursorW);
    v2 = CScopeDialog::_ValidatePath(v6, String, v7, (void **)&v10);
    if ( v2 < 0 )
    {
      ShellMessageBoxW(g_hinst, *((HWND *)this + 6), (LPCWSTR)0x805C, *((LPCWSTR *)this + 12), 0x30u, 0LL, String);
      SetFocus(DlgItem);
      SendMessageW(DlgItem, 0xB1u, 0LL, -1LL);
    }
    else
    {
      SetWindowTextW(DlgItem, &pvParam);
      v8 = GetDlgItem(*((HWND *)this + 6), 259);
      EnableWindow(v8, 0);
      SetFocus(*((HWND *)this + 10));
      (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 8) + 88LL))(
        *((_QWORD *)this + 8),
        v10,
        2LL,
        2LL);
      v2 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 8) + 144LL))(
             *((_QWORD *)this + 8),
             v10,
             4LL,
             &v11);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *))(**((_QWORD **)this + 8) + 112LL))(
               *((_QWORD *)this + 8),
               v11,
               v12);
        if ( v2 >= 0 && v12[0] <= 1u )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _DWORD *))(**((_QWORD **)this + 8) + 112LL))(
                 *((_QWORD *)this + 8),
                 v10,
                 v12);
          if ( v2 >= 0 && (v12[0] == 1 || v12[0] == 4) )
          {
            v2 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                   *((_QWORD *)this + 8),
                   v10,
                   1LL);
            if ( v2 >= 0 )
              v2 = CScopeDialog::OnItemClick((CScopeDialog *)((char *)this + 8), v10, 64, 1);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 8) + 128LL))(
                 *((_QWORD *)this + 8),
                 v10);
      }
      ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    }
    SetCursor(v5);
  }
  return (unsigned int)v2;
}
