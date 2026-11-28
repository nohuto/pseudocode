/*
 * XREFs of ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180264190
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CShellDriveProps::GetIcon(CShellDriveProps *this, HICON *a2)
{
  IUnknown *v2; // rcx
  HRESULT v4; // ebx
  LPITEMIDLIST v5; // rdi
  UINT v6; // r9d
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v9; // [rsp+40h] [rbp-C0h]
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR pszPath; // [rsp+310h] [rbp+210h]
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  *a2 = 0LL;
  v2 = (IUnknown *)*((_QWORD *)this + 3);
  pszPath = 0LL;
  ppidl = 0LL;
  v9 = 1;
  v4 = SHGetIDListFromObject(v2, &ppidl);
  if ( v9 )
  {
    v5 = ppidl;
    if ( ppidl != (LPITEMIDLIST)pszPath )
    {
      if ( pszPath )
        CoTaskMemFree((LPVOID)pszPath);
      pszPath = &v5->mkid.cb;
    }
  }
  if ( v4 >= 0 )
  {
    memset_0(&psfi, 0, sizeof(psfi));
    if ( SHGetFileInfoW_0(pszPath, 0, &psfi, v6, 0x128u) )
    {
      v4 = 0;
      *a2 = psfi.hIcon;
    }
    else
    {
      v4 = -2147467259;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x171,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return (unsigned int)v4;
}
