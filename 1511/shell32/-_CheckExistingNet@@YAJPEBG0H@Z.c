/*
 * XREFs of ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x180279EB8
 * Callers:
 *     SHValidateUNC @ 0x18027B1F0 (SHValidateUNC.c)
 * Callees:
 *     ?NetPathExists@@YAHPEBGPEAK@Z @ 0x1802794B0 (-NetPathExists@@YAHPEBGPEAK@Z.c)
 */

__int64 __fastcall _CheckExistingNet(LPCWSTR pszPath, WCHAR *a2, int a3)
{
  int v6; // r14d
  unsigned int v7; // edi
  DWORD LastError; // ebx
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = 1;
  v7 = 0;
  if ( !PathIsRootW(pszPath) )
  {
    if ( a3 )
    {
LABEL_3:
      v7 = -2147467259;
      SetLastError(0x32u);
      return v7;
    }
    if ( PathFileExistsW(pszPath) )
      return v7;
  }
  if ( (unsigned int)NetPathExists(a2, &v10) )
  {
    if ( a3 )
    {
      if ( v10 == 2 )
        return v7;
    }
    else if ( v10 != 2 )
    {
      return v7;
    }
    goto LABEL_3;
  }
  LastError = GetLastError();
  if ( GetFileAttributesW(a2) != -1 )
    v6 = 0;
  v7 = v6;
  SetLastError(LastError);
  return v7;
}
