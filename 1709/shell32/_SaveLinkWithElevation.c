/*
 * XREFs of _SaveLinkWithElevation @ 0x18019092C
 * Callers:
 *     _SaveLinkWithElevation @ 0x18019092C (_SaveLinkWithElevation.c)
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180402A40 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _SaveLinkWithElevation @ 0x18019092C (_SaveLinkWithElevation.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801AAD0C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHSysErrorMessageBox @ 0x1801EDA54 (SHSysErrorMessageBox.c)
 *     SetLinkFlags @ 0x18020D934 (SetLinkFlags.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18040261C (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x180402E4C (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SaveLinkWithElevation(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  LRESULT v8; // rax
  unsigned int v9; // eax
  int ClassID; // ebx
  __int64 v11; // rax
  const WCHAR *FileNameW; // rax
  void *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v17; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszSource[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v20[264]; // [rsp+480h] [rbp+380h] BYREF

  v4 = a2;
  if ( !a2 )
    v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(a1 + 36) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( _GetPathAndArgs((struct LINKPROP_DATA *)a1, String, a3, v20, 0x104u) >= 0 )
    {
      (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v4 + 160LL))(v4, String);
      (*(void (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v4 + 88LL))(v4, v20);
    }
    if ( *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 68) )
      v6 = 1024LL;
    else
      v6 = 0LL;
    SetLinkFlags(v4, v6, 1024LL);
    if ( *(_DWORD *)(a1 + 72) )
      v7 = 0x2000LL;
    else
      v7 = 0LL;
    SetLinkFlags(v4, v7, 0x2000LL);
  }
  if ( *(_DWORD *)(a1 + 32) || (SetLinkFlags(v4, 0LL, 0LL) & 0x1000) != 0 )
  {
    GetDlgItemTextW(*(HWND *)(a1 + 16), 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v4 + 72LL))(v4, String);
  }
  (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v4 + 48LL))(v4, pszSource, 260LL);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
    (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v4 + 56LL))(v4, String);
  v8 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x402u, 0LL, 0LL);
  (*(void (__fastcall **)(__int64, LRESULT))(*(_QWORD *)v4 + 104LL))(v4, v8);
  v9 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x147u, 0LL, 0LL);
  if ( v9 <= 2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 120LL))(v4, dword_18058F4F0[v9]);
  if ( *(int *)(a1 + 40) >= 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 136LL))(v4, a1 + 596);
  ClassID = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(
              v4,
              &GUID_0000010b_0000_0000_c000_000000000046,
              &v15);
  if ( ClassID >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15) )
    {
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 48LL))(v15, 0LL, 1LL);
      if ( ClassID != -2147024891 )
        goto LABEL_41;
      if ( !a2 )
      {
        ClassID = _ShowElevationDialog(*(HWND *)(a1 + 16));
        if ( ClassID )
        {
          if ( ClassID == 1 )
            ClassID = -2147023673;
        }
        else
        {
          ClassID = IUnknown_GetClassID(v4, &v17);
          if ( ClassID < 0 )
            goto LABEL_48;
          v11 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&CLSID_ShellLink.Data1;
          if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&CLSID_ShellLink.Data1 )
            v11 = *(_QWORD *)v17.Data4 - *(_QWORD *)CLSID_ShellLink.Data4;
          if ( !v11 )
            v17 = CLSID_ElevatableShellLink;
          ClassID = CoCreateInstanceAsAdmin(*(HWND *)(a1 + 16), &v17, &GUID_000214f9_0000_0000_c000_000000000046, &v14);
          if ( ClassID < 0 )
            goto LABEL_48;
          ClassID = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v14)(
                      v14,
                      &GUID_0000010b_0000_0000_c000_000000000046,
                      &v16);
          if ( ClassID >= 0 )
          {
            ClassID = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 40LL))(v16, a1 + 76, 2LL);
            if ( ClassID >= 0 )
              ClassID = SaveLinkWithElevation(a1, v14);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
LABEL_41:
        if ( ClassID >= 0 )
        {
LABEL_42:
          *(_DWORD *)(a1 + 36) = 0;
          goto LABEL_43;
        }
LABEL_48:
        if ( ClassID != -2147023673 && ClassID != -2144927744 )
        {
          if ( !a2 )
          {
            FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 76));
            SHSysErrorMessageBox(*(HWND *)(a1 + 16), 0LL, FileNameW, 0x30u);
          }
          goto LABEL_43;
        }
        goto LABEL_42;
      }
    }
LABEL_43:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)ClassID;
}
