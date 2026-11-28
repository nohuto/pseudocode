/*
 * XREFs of _SaveLinkWithElevation @ 0x18046D598
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18046C9E0 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _SaveLinkWithElevation @ 0x18046D598 (_SaveLinkWithElevation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18022B92C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHSysErrorMessageBox @ 0x180247C4C (SHSysErrorMessageBox.c)
 *     SetLinkFlags @ 0x18043314C (SetLinkFlags.c)
 *     ?GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z @ 0x18046BFB4 (-GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18046C5B8 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x18046CDF4 (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 *     _SaveLinkWithElevation @ 0x18046D598 (_SaveLinkWithElevation.c)
 */

__int64 __fastcall SaveLinkWithElevation(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rdi
  int v6; // edx
  int v7; // edx
  unsigned __int16 v8; // ax
  __int64 (__fastcall ***v9)(void *, GUID *, __int64 *); // rdi
  LRESULT v10; // rax
  HRESULT ClassID; // esi
  __int64 v12; // rdi
  __int64 v13; // rbx
  HRESULT v14; // eax
  __int64 v15; // rax
  const WCHAR *FileNameW; // rax
  void *v19; // [rsp+40h] [rbp-C0h] BYREF
  LRESULT v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v22; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszSource[264]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 v25[264]; // [rsp+490h] [rbp+390h] BYREF

  v4 = (void *)a2;
  if ( !a2 )
    v4 = *(void **)(a1 + 8);
  v19 = v4;
  if ( !*(_DWORD *)(a1 + 36) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( (int)_GetPathAndArgs((HWND *)a1, String, a3, (char *)v25, 0x104u) >= 0 )
    {
      (*(void (__fastcall **)(void *, WCHAR *))(*(_QWORD *)v4 + 160LL))(v4, String);
      (*(void (__fastcall **)(void *, unsigned __int16 *))(*(_QWORD *)v4 + 88LL))(v4, v25);
    }
    if ( *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 68) )
      v6 = 1024;
    else
      v6 = 0;
    SetLinkFlags((int (__fastcall ***)(_QWORD, GUID *, __int64 *))v4, v6, 1024);
    if ( *(_DWORD *)(a1 + 72) )
      v7 = 0x2000;
    else
      v7 = 0;
    SetLinkFlags((int (__fastcall ***)(_QWORD, GUID *, __int64 *))v4, v7, 0x2000);
  }
  if ( *(_DWORD *)(a1 + 32) || (SetLinkFlags((int (__fastcall ***)(_QWORD, GUID *, __int64 *))v4, 0, 0) & 0x1000) != 0 )
  {
    GetDlgItemPath(*(HWND *)(a1 + 16), a2, String);
    (*(void (__fastcall **)(void *, WCHAR *))(*(_QWORD *)v4 + 72LL))(v4, String);
  }
  (*(void (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)v4 + 48LL))(v4, pszSource, 260LL);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
    (*(void (__fastcall **)(void *, WCHAR *))(*(_QWORD *)v4 + 56LL))(v4, String);
  v8 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x402u, 0LL, 0LL);
  v9 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))v19;
  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 104LL))(v19, v8);
  v10 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x147u, 0LL, 0LL);
  v20 = v10;
  if ( (int)v10 >= 0 && (unsigned __int64)(int)v10 < 3 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 120LL))(v19, dword_18069BEE8[(int)v20]);
  LODWORD(v20) = *(_DWORD *)(a1 + 40);
  if ( (int)v20 >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v19 + 136LL))(v19, a1 + 596, (unsigned int)v20);
    v9 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))v19;
  }
  ClassID = (**v9)(v9, &GUID_0000010b_0000_0000_c000_000000000046, &v21);
  if ( ClassID >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21) )
    {
      v12 = a2;
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v21 + 48LL))(v21, 0LL, 1LL);
      if ( ClassID != -2147024891 )
        goto LABEL_42;
      if ( !a2 )
      {
        v13 = a1;
        v14 = _ShowElevationDialog(*(HWND *)(a1 + 16));
        ClassID = v14;
        if ( v14 )
        {
          if ( v14 == 1 )
            ClassID = -2147023673;
LABEL_43:
          if ( ClassID >= 0 )
          {
LABEL_44:
            *(_DWORD *)(v13 + 36) = 0;
            goto LABEL_45;
          }
LABEL_50:
          if ( ClassID != -2147023673 && ClassID != -2144927744 )
          {
            if ( !v12 )
            {
              FileNameW = PathFindFileNameW((LPCWSTR)(v13 + 76));
              SHSysErrorMessageBox(*(HWND *)(v13 + 16), 0LL, 4217, ClassID & 0xFFF, FileNameW, 0x30u);
            }
            goto LABEL_45;
          }
          goto LABEL_44;
        }
        ClassID = IUnknown_GetClassID(v19, &v22);
        if ( ClassID < 0 )
          goto LABEL_50;
        v15 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&CLSID_ShellLink.Data1;
        if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_ShellLink.Data1 )
          v15 = *(_QWORD *)v22.Data4 - *(_QWORD *)CLSID_ShellLink.Data4;
        if ( !v15 )
          v22 = CLSID_ElevatableShellLink;
        ClassID = CoCreateInstanceAsAdmin(*(HWND *)(a1 + 16), &v22, &GUID_000214f9_0000_0000_c000_000000000046, &v19);
        if ( ClassID < 0 )
          goto LABEL_50;
        ClassID = (**(__int64 (__fastcall ***)(void *, GUID *, LRESULT *))v19)(
                    v19,
                    &GUID_0000010b_0000_0000_c000_000000000046,
                    &v20);
        if ( ClassID >= 0 )
        {
          ClassID = (*(__int64 (__fastcall **)(LRESULT, __int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, a1 + 76, 2LL);
          if ( ClassID >= 0 )
            ClassID = SaveLinkWithElevation(a1, v19);
          (*(void (__fastcall **)(LRESULT))(*(_QWORD *)v20 + 16LL))(v20);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        v12 = 0LL;
LABEL_42:
        v13 = a1;
        goto LABEL_43;
      }
    }
LABEL_45:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)ClassID;
}
