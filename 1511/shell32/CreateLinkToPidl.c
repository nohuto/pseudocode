/*
 * XREFs of CreateLinkToPidl @ 0x180281B5C
 * Callers:
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x18026BAF4 (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x180281164 (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800D88BC (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     IsIDListFolderShortcut @ 0x180215950 (IsIDListFolderShortcut.c)
 *     SHSimpleIDListFromPath @ 0x180247B70 (SHSimpleIDListFromPath.c)
 *     TouchFile @ 0x1802482C8 (TouchFile.c)
 *     ?IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028089C (-IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802813E8 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     SHGetLocalizedName @ 0x180282660 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x180282B90 (SHSetLocalizedName.c)
 *     SetLinkFlags @ 0x18043314C (SetLinkFlags.c)
 */

__int64 __fastcall CreateLinkToPidl(ITEMIDLIST *pidl, WCHAR *a2, __int64 a3, LPITEMIDLIST *a4, __int16 a5)
{
  LPITEMIDLIST v6; // rsi
  int Instance; // r15d
  int v8; // r12d
  __int16 v9; // r14
  char v10; // bl
  GUID *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  __int64 *v14; // rdi
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  int pidsRes; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPathOut; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[526]; // [rsp+72h] [rbp-8Eh] BYREF
  WCHAR ExistingFileName; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v26[526]; // [rsp+282h] [rbp+182h] BYREF
  WCHAR pszResModule[264]; // [rsp+490h] [rbp+390h] BYREF

  *(_QWORD *)SecuritySet = a3;
  v6 = 0LL;
  pv = pidl;
  ExistingFileName = 0;
  Instance = -2147467259;
  memset_0(v26, 0, 0x206uLL);
  pidsRes = 1614872576;
  SHGetNameAndFlagsW(pidl, 0x8000u, &ExistingFileName, 260, (unsigned int *)&pidsRes);
  v8 = pidsRes;
  if ( (pidsRes & 0x20000000) != 0 )
  {
    if ( (pidsRes & 0x20010000) == 0x20010000 && (unsigned int)IsIDListFolderShortcut(pidl) )
      v9 = a5 | 8;
    else
      v9 = a5;
  }
  else
  {
    v9 = a5 & 0xFFF7;
    if ( (pidsRes & 0x40000000) == 0 && (unsigned int)IsHttpUri(pidl) )
      v9 = a5 & 0xFEF7 | 0x100;
  }
  v10 = 1;
  if ( (v9 & 1) != 0 )
    v10 = 3;
  LODWORD(v21) = v9 & 8;
  if ( (v9 & 8) != 0 )
    v10 |= 8u;
  if ( (v9 & 0x100) != 0 )
    v10 = v10 & 0xD5 | 0x20;
  if ( (v9 & 0x10) != 0 )
    v10 |= 4u;
  if ( (v9 & 0x40) != 0 )
    v10 |= 0x10u;
  pszPathOut = 0;
  memset_0(v24, 0, 0x206uLL);
  if ( (unsigned int)_GetNewLinkInfo((WCHAR *)pv, a2, *(char **)SecuritySet, (char *)&pszPathOut, ppv, &pidsRes, v10) )
  {
    *(_QWORD *)SecuritySet = 0LL;
    if ( (v9 & 0x10) != 0 )
      PathCchCombine(&pszPathOut, 0x104uLL, a2, &pszPathOut);
    if ( pidsRes )
    {
      if ( CopyFileW(&ExistingFileName, &pszPathOut, 1) )
      {
        if ( SHGetLocalizedName(&ExistingFileName, pszResModule, 0x104u, &pidsRes) >= 0 )
          SHSetLocalizedName(&pszPathOut, pszResModule, pidsRes);
        TouchFile(&pszPathOut);
        SHChangeNotify(2, 5u, &pszPathOut, 0LL);
        SHChangeNotify(0x40000, 5u, &pszPathOut, 0LL);
        Instance = 0;
      }
      else
      {
        Instance = SHGetUIObjectFromFullPIDL(
                     (const ITEMIDLIST *)pv,
                     0LL,
                     (__int64)&GUID_000214f9_0000_0000_c000_000000000046,
                     SecuritySet);
      }
    }
    else
    {
      if ( (_DWORD)v21 )
      {
        v11 = &CLSID_FolderShortcut;
      }
      else
      {
        v11 = &CLSID_InternetShortcut;
        if ( (v9 & 0x100) == 0 )
          v11 = &CLSID_ShellLink;
      }
      Instance = SHCoCreateInstance(0LL, v11, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)SecuritySet);
      if ( Instance >= 0 )
      {
        if ( (v9 & 0x20) == 0 )
          SetLinkFlags(*(_QWORD *)SecuritySet, 0x80000LL, 0x80000LL);
        v12 = **(_QWORD **)SecuritySet;
        if ( (v9 & 0x100) != 0 )
          v13 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(v12 + 160))(*(_QWORD *)SecuritySet, &ExistingFileName);
        else
          v13 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(v12 + 40))(*(_QWORD *)SecuritySet, pv);
        Instance = v13;
        if ( ExistingFileName && (v8 & 0x60400000) == 0x40400000 )
        {
          PathRemoveFileSpecW(&ExistingFileName);
          (*(void (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)SecuritySet + 72LL))(
            *(_QWORD *)SecuritySet,
            &ExistingFileName);
        }
      }
    }
    v14 = *(__int64 **)SecuritySet;
    if ( *(_QWORD *)SecuritySet )
    {
      if ( Instance >= 0 )
      {
        Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
                     *(_QWORD *)SecuritySet,
                     &GUID_0000010b_0000_0000_c000_000000000046,
                     &v21);
        if ( Instance >= 0 )
        {
          if ( (v9 & 0x80u) != 0 )
            SetLinkFlags(*(_QWORD *)SecuritySet, 0x200000LL, 0x200000LL);
          Instance = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v21 + 48LL))(
                       v21,
                       &pszPathOut,
                       1LL);
          if ( Instance >= 0 && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 64LL))(v21, &pv) >= 0 && pv )
          {
            Instance = StringCchCopyW((char *)&pszPathOut, 260LL, (char *)pv);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        v14 = *(__int64 **)SecuritySet;
      }
      (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
    }
  }
  if ( a4 )
  {
    if ( Instance >= 0 )
      v6 = SHSimpleIDListFromPath(&pszPathOut);
    *a4 = v6;
  }
  return (unsigned int)Instance;
}
