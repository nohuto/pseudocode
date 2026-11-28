/*
 * XREFs of CreateLinkToPidl @ 0x1802E10B0
 * Callers:
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x1802CA298 (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x1802E094C (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x18008F58C (SHGetUIObjectFromFullPIDL.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHSimpleIDListFromPath @ 0x1802A3EF0 (SHSimpleIDListFromPath.c)
 *     TouchFile @ 0x1802A4604 (TouchFile.c)
 *     ?IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E05A4 (-IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802E0BBC (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     SHGetLocalizedName @ 0x1802E1B40 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x1802E1F10 (SHSetLocalizedName.c)
 *     IsIDListFolderShortcut @ 0x1803E82E4 (IsIDListFolderShortcut.c)
 *     SetLinkFlags @ 0x180451B58 (SetLinkFlags.c)
 */

__int64 __fastcall CreateLinkToPidl(ITEMIDLIST *a1, WCHAR *a2, unsigned __int16 *a3, LPITEMIDLIST *a4, __int16 a5)
{
  int Instance; // esi
  LPITEMIDLIST v7; // rbx
  __int16 v8; // di
  char v9; // r14
  GUID *v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  unsigned __int16 *v13; // rcx
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v18; // [rsp+50h] [rbp-B0h] BYREF
  int pidsRes[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v21; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszResModule[264]; // [rsp+490h] [rbp+390h] BYREF

  v18 = a3;
  Instance = -2147467259;
  memset_0(ExistingFileName, 0, 0x208uLL);
  v21 = 1614872576;
  SHGetNameAndFlagsW(a1, 0x8000u, ExistingFileName, 0x104u, &v21);
  v7 = 0LL;
  if ( (v21 & 0x20000000) != 0 )
  {
    if ( (v21 & 0x20010000) == 0x20010000 && (unsigned int)IsIDListFolderShortcut(a1) )
      v8 = a5 | 8;
    else
      v8 = a5;
  }
  else
  {
    v8 = a5 & 0xFFF7;
    if ( (v21 & 0x40000000) == 0 && (unsigned int)IsHttpUri(a1) )
      v8 = a5 & 0xFEF7 | 0x100;
  }
  v9 = 1;
  if ( (v8 & 1) != 0 )
    v9 = 3;
  LODWORD(v20) = v8 & 8;
  if ( (v8 & 8) != 0 )
    v9 |= 8u;
  if ( (v8 & 0x100) != 0 )
    v9 = v9 & 0xD5 | 0x20;
  if ( (v8 & 0x10) != 0 )
    v9 |= 4u;
  if ( (v8 & 0x40) != 0 )
    v9 |= 0x10u;
  memset_0(pszPathOut, 0, 0x208uLL);
  if ( (unsigned int)_GetNewLinkInfo(&a1->mkid.cb, a2, (char *)v18, (char *)pszPathOut, ppv, pidsRes, v9) )
  {
    v18 = 0LL;
    if ( (v8 & 0x10) != 0 )
      PathCchCombine(pszPathOut, 0x104uLL, a2, pszPathOut);
    if ( pidsRes[0] )
    {
      if ( CopyFileW(ExistingFileName, pszPathOut, 1) )
      {
        if ( SHGetLocalizedName(ExistingFileName, pszResModule, 0x104u, pidsRes) >= 0 )
          SHSetLocalizedName(pszPathOut, pszResModule, pidsRes[0]);
        TouchFile(pszPathOut);
        SHChangeNotify(2, 5u, pszPathOut, 0LL);
        SHChangeNotify(0x40000, 5u, pszPathOut, 0LL);
        Instance = 0;
      }
      else
      {
        Instance = SHGetUIObjectFromFullPIDL(a1, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &v18);
      }
    }
    else
    {
      if ( (_DWORD)v20 )
      {
        v10 = &CLSID_FolderShortcut;
      }
      else
      {
        v10 = &CLSID_InternetShortcut;
        if ( (v8 & 0x100) == 0 )
          v10 = &CLSID_ShellLink;
      }
      Instance = SHCoCreateInstance(0LL, v10, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v18);
      if ( Instance >= 0 )
      {
        if ( (v8 & 0x20) == 0 )
          SetLinkFlags(v18, 0x80000LL, 0x80000LL);
        v11 = *(_QWORD *)v18;
        if ( (v8 & 0x100) != 0 )
          v12 = (*(__int64 (__fastcall **)(unsigned __int16 *, WCHAR *))(v11 + 160))(v18, ExistingFileName);
        else
          v12 = (*(__int64 (__fastcall **)(unsigned __int16 *, ITEMIDLIST *))(v11 + 40))(v18, a1);
        Instance = v12;
        if ( ExistingFileName[0] && (v21 & 0x60400000) == 0x40400000 )
        {
          PathRemoveFileSpecW(ExistingFileName);
          (*(void (__fastcall **)(unsigned __int16 *, WCHAR *))(*(_QWORD *)v18 + 72LL))(v18, ExistingFileName);
        }
      }
    }
    v13 = v18;
    if ( v18 )
    {
      if ( Instance >= 0 )
      {
        Instance = (**(__int64 (__fastcall ***)(unsigned __int16 *, GUID *, __int64 *))v18)(
                     v18,
                     &GUID_0000010b_0000_0000_c000_000000000046,
                     &v20);
        if ( Instance >= 0 )
        {
          if ( (v8 & 0x80u) != 0 )
            SetLinkFlags(v18, 0x200000LL, 0x200000LL);
          Instance = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v20 + 48LL))(
                       v20,
                       pszPathOut,
                       1LL);
          if ( Instance >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 64LL))(v20, pidsRes) >= 0
            && *(_QWORD *)pidsRes )
          {
            Instance = StringCchCopyW((char *)pszPathOut, 260LL, *(char **)pidsRes);
            CoTaskMemFree(*(LPVOID *)pidsRes);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        v13 = v18;
      }
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  if ( a4 )
  {
    if ( Instance >= 0 )
      v7 = SHSimpleIDListFromPath(pszPathOut);
    *a4 = v7;
  }
  return (unsigned int)Instance;
}
