/*
 * XREFs of ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x1800E1890
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800E1A50 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800E098C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800E1240 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_ParseDrive(CShellUrl *this, WCHAR *a2)
{
  int CanContinue; // eax
  unsigned int v5; // edi
  int v6; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  LPITEMIDLIST v10; // rcx
  LPITEMIDLIST v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v14[2]; // [rsp+50h] [rbp-10h] BYREF
  int v15; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  CanContinue = CShellUrl::_CanContinue(this);
  v5 = CanContinue;
  if ( CanContinue < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x388,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)CanContinue);
    return v5;
  }
  else
  {
    if ( PathGetDriveNumberW(a2) == -1 || a2[2] && *((_DWORD *)a2 + 1) != 92 )
    {
      v6 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38B,
        (__int64)"shell\\shell32\\shellurl.cpp",
        (const char *)0x80070057LL);
      return (unsigned int)v6;
    }
    StringCchCopyW((char *)v14, 4LL, (char *)a2);
    if ( !(_WORD)v15 )
      v15 = 92;
    ppidl = 0LL;
    v6 = SHGetSpecialFolderLocation(0LL, 0, &ppidl);
    if ( v6 < 0 )
    {
      v9 = 918LL;
      goto LABEL_12;
    }
    v6 = CShellUrl::_ParseRelativePidl(this, v14, &v13, v8, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0, 1);
    if ( v6 < 0 )
    {
      v9 = 920LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\shellurl.cpp",
        (const char *)(unsigned int)v6);
      v10 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v10);
      return (unsigned int)v6;
    }
    v11 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v11);
    return 0LL;
  }
}
