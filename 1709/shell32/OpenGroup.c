/*
 * XREFs of OpenGroup @ 0x18042E70C
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042B1B0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042BB50 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180025B20 (ShellExecuteExW.c)
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall OpenGroup(PCWSTR pszName)
{
  __int64 v2; // rdx
  LPITEMIDLIST v3; // [rsp+30h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-88h] BYREF

  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v3 = 0LL;
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  ILCreateFromPathEx(pszName, v2, 2u, &v3, 0LL);
  pExecInfo.lpIDList = v3;
  if ( v3 )
  {
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pExecInfo.lpIDList);
  }
}
