/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1802EC990
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z @ 0x1802EC900 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$SCFIconPathLoad@AEAKAEA_N@FileExplorerTelemetry@@SAXAEAKAEA_N@Z @ 0x1802EC74C (--$SCFIconPathLoad@AEAKAEA_N@FileExplorerTelemetry@@SAXAEAKAEA_N@Z.c)
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x1802ECCB0 (-SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1802ECDDC (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

__int64 __fastcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v6; // r14
  int v8; // ebx
  __int64 v10; // rdx
  struct IUnknown *v11; // rdx
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // ecx
  char v15[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v16[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR sz[344]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v6 = a4;
  if ( !*((_WORD *)this + 10) )
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\shell32\\scffile.cpp",
      (const char *)0x80004005LL);
    return (unsigned int)v8;
  }
  *a6 = 2;
  *a5 = 0;
  *(_WORD *)a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return 2147483658LL;
  v8 = SHGetPrivateProfileString(L"Shell", L"IconFile", &pszStart);
  if ( v8 < 0 )
  {
    v10 = 139LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\scffile.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  PathUnquoteSpacesW(sz);
  v13 = SHMapUrlToZone(sz, v11, v12, v16);
  v14 = v16[0];
  v15[0] = 1;
  if ( v13 < 0 )
    v14 = 0;
  v16[0] = v14;
  if ( !v14 || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
  {
    *a5 = PathParseIconLocationW(sz);
    v8 = StringCchCopyW(a3, v6, (char *)sz);
    if ( v8 < 0 )
    {
      v10 = 158LL;
      goto LABEL_8;
    }
    v15[0] = 0;
  }
  FileExplorerTelemetry::SCFIconPathLoad<unsigned long &,bool &>((int *)v16, (__int64)v15);
  return 0LL;
}
