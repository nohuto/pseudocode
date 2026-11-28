/*
 * XREFs of ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x180144BD8
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180144D20 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180143B5C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1801449D0 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_ParseDrive(CShellUrl *this, WCHAR *a2)
{
  int CanContinue; // eax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  LPITEMIDLIST v11; // rcx
  LPITEMIDLIST v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v15[2]; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  CanContinue = CShellUrl::_CanContinue(this);
  v5 = CanContinue;
  if ( CanContinue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x390,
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
        (void *)0x393,
        (__int64)"shell\\shell32\\shellurl.cpp",
        (const char *)0x80070057LL);
      return v6;
    }
    StringCchCopyW((char *)v15, 4LL, (char *)a2);
    if ( !(_WORD)v16 )
      v16 = 92;
    ppidl = 0LL;
    v8 = SHGetSpecialFolderLocation(0LL, 0, &ppidl);
    v6 = v8;
    if ( v8 < 0 )
    {
      v10 = 926LL;
      goto LABEL_12;
    }
    v8 = CShellUrl::_ParseRelativePidl(
           this,
           v15,
           (unsigned __int16 *)&v14,
           v9,
           (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
           0,
           1);
    v6 = v8;
    if ( v8 < 0 )
    {
      v10 = 928LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\shellurl.cpp",
        (const char *)(unsigned int)v8);
      v11 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v11);
      return v6;
    }
    v12 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v12);
    return 0LL;
  }
}
