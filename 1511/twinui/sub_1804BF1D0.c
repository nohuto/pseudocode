/*
 * XREFs of sub_1804BF1D0 @ 0x1804BF1D0
 * Callers:
 *     sub_1804BEE98 @ 0x1804BEE98 (sub_1804BEE98.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 sub_1804BF1D0()
{
  __int64 result; // rax
  signed int v1; // eax
  PWSTR ppszPath; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)dword_1807624A8;
  if ( dword_1807624A8 >= 0 && !pszDest )
  {
    ppszPath = 0LL;
    CoTaskMemFree(0LL);
    dword_1807624A8 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
    if ( dword_1807624A8 < 0 )
    {
LABEL_14:
      CoTaskMemFree(ppszPath);
      return (unsigned int)dword_1807624A8;
    }
    if ( PathCombineW(&pszDest, ppszPath, L"Microsoft\\Windows\\Explorer\\Share") )
    {
      dword_1807624A8 = 0;
    }
    else
    {
      dword_1807624A8 = sub_1800B1F90();
      if ( dword_1807624A8 < 0 )
      {
LABEL_13:
        pszDest = 0;
        goto LABEL_14;
      }
    }
    v1 = SHCORE_290(0LL, &pszDest, 0LL);
    if ( v1 > 0 )
      v1 = (unsigned __int16)v1 | 0x80070000;
    dword_1807624A8 = v1;
    if ( v1 == -2147024816 || v1 == -2147024713 )
    {
      v1 = 0;
      dword_1807624A8 = 0;
    }
    if ( v1 >= 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  return result;
}
