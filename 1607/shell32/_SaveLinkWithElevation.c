/*
 * XREFs of _SaveLinkWithElevation @ 0x18048ECF8
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048D910 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _SaveLinkWithElevation @ 0x18048ECF8 (_SaveLinkWithElevation.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18026C438 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHSysErrorMessageBox @ 0x1802A3FC4 (SHSysErrorMessageBox.c)
 *     SetLinkFlags @ 0x180451B58 (SetLinkFlags.c)
 *     ?GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z @ 0x18048CF54 (-GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18048D4E8 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x18048DD24 (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 *     _SaveLinkWithElevation @ 0x18048ECF8 (_SaveLinkWithElevation.c)
 */

__int64 __fastcall SaveLinkWithElevation(__int64 a1, __int64 a2, __int64 a3)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rsi
  int v6; // edx
  int v7; // edx
  LRESULT v8; // rax
  int v9; // eax
  HRESULT ClassID; // ebx
  HRESULT v11; // eax
  __int64 v12; // rax
  const WCHAR *FileNameW; // rax
  void *v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v18; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszSource[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v21[264]; // [rsp+480h] [rbp+380h] BYREF

  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  if ( !a2 )
    v4 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 8);
  if ( !*(_DWORD *)(a1 + 36) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( (int)_GetPathAndArgs((HWND *)a1, String, a3, (char *)v21, 0x104u) >= 0 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v4)[20])(v4, String);
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), unsigned __int16 *))(*v4)[11])(v4, v21);
    }
    if ( *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 68) )
      v6 = 1024;
    else
      v6 = 0;
    SetLinkFlags(v4, v6, 1024);
    if ( *(_DWORD *)(a1 + 72) )
      v7 = 0x2000;
    else
      v7 = 0;
    SetLinkFlags(v4, v7, 0x2000);
  }
  if ( *(_DWORD *)(a1 + 32) || (SetLinkFlags(v4, 0, 0) & 0x1000) != 0 )
  {
    GetDlgItemPath(*(HWND *)(a1 + 16), a2, String);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v4)[9])(v4, String);
  }
  (*v4)[6](v4, (GUID *)pszSource, (__int64 *)260);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v4)[7])(v4, String);
  v8 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x402u, 0LL, 0LL);
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LRESULT))(*v4)[13])(v4, v8);
  v9 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x147u, 0LL, 0LL);
  if ( v9 >= 0 && (unsigned __int64)v9 < 3 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v4)[15])(v4, dword_180652338[v9]);
  if ( *(int *)(a1 + 40) >= 0 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v4)[17])(v4, a1 + 596);
  ClassID = (**v4)(v4, &GUID_0000010b_0000_0000_c000_000000000046, &v16);
  if ( ClassID >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16) )
    {
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v16 + 48LL))(v16, 0LL, 1LL);
      if ( ClassID != -2147024891 )
        goto LABEL_42;
      if ( !a2 )
      {
        v11 = _ShowElevationDialog(*(HWND *)(a1 + 16));
        ClassID = v11;
        if ( v11 )
        {
          if ( v11 == 1 )
            ClassID = -2147023673;
        }
        else
        {
          ClassID = IUnknown_GetClassID(v4, &v18);
          if ( ClassID < 0 )
            goto LABEL_49;
          v12 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&CLSID_ShellLink.Data1;
          if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&CLSID_ShellLink.Data1 )
            v12 = *(_QWORD *)v18.Data4 - *(_QWORD *)CLSID_ShellLink.Data4;
          if ( !v12 )
            v18 = CLSID_ElevatableShellLink;
          ClassID = CoCreateInstanceAsAdmin(*(HWND *)(a1 + 16), &v18, &GUID_000214f9_0000_0000_c000_000000000046, &v15);
          if ( ClassID < 0 )
            goto LABEL_49;
          ClassID = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v15)(
                      v15,
                      &GUID_0000010b_0000_0000_c000_000000000046,
                      &v17);
          if ( ClassID >= 0 )
          {
            ClassID = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 40LL))(v17, a1 + 76, 2LL);
            if ( ClassID >= 0 )
              ClassID = SaveLinkWithElevation(a1, v15);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
LABEL_42:
        if ( ClassID >= 0 )
        {
LABEL_43:
          *(_DWORD *)(a1 + 36) = 0;
          goto LABEL_44;
        }
LABEL_49:
        if ( ClassID != -2147023673 && ClassID != -2144927744 )
        {
          if ( !a2 )
          {
            FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 76));
            SHSysErrorMessageBox(*(HWND *)(a1 + 16), 0LL, 4217, ClassID & 0xFFF, FileNameW, 0x30u);
          }
          goto LABEL_44;
        }
        goto LABEL_43;
      }
    }
LABEL_44:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)ClassID;
}
