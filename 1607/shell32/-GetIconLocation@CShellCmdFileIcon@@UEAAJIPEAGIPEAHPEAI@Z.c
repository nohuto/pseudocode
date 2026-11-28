/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803840B0
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z @ 0x180384020 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180285378 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x1803843F4 (-SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180384530 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

__int64 __fastcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // rdi
  __int64 v8; // r15
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  int v13; // eax
  struct IUnknown *v14; // rdx
  struct IUnknown *v15; // rdx
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v21[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR sz[344]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v6 = (const unsigned __int16 *)((char *)this + 20);
  v8 = a4;
  if ( !*((_WORD *)this + 10) )
  {
    v9 = -2147467259;
    v10 = 132LL;
    v11 = 2147500037LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (__int64)"shell\\shell32\\scffile.cpp", (const char *)v11);
    return v9;
  }
  *a6 = 2;
  *a5 = 0;
  *(_WORD *)a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return 2147483658LL;
  v13 = SHGetPrivateProfileString(L"Shell", L"IconFile", &pszPath);
  v9 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v10 = 140LL;
    goto LABEL_3;
  }
  PathUnquoteSpacesW(sz);
  v20 = -1;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
  {
    v21[0] = -1;
    SHMapUrlToZone(v6, v14, 0x402u, v21);
    if ( v21[0] < 3 )
    {
      v17 = SHMapUrlToZone(sz, v15, 1u, &v20);
      v18 = v20;
      if ( v17 < 0 )
        v18 = 0;
      v20 = v18;
    }
    else
    {
      SHMapUrlToZoneEx(sz, v15, v16, &v20);
    }
  }
  if ( !v20 || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
  {
    *a5 = PathParseIconLocationW(sz);
    v19 = StringCchCopyW(a3, v8, (char *)sz);
    v9 = v19;
    if ( v19 < 0 )
    {
      v11 = (unsigned int)v19;
      v10 = 169LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
