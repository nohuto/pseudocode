/*
 * XREFs of sub_1802ACC40 @ 0x1802ACC40
 * Callers:
 *     sub_1802AC850 @ 0x1802AC850 (sub_1802AC850.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

__int64 __fastcall sub_1802ACC40(__int64 a1, const WCHAR *a2, _WORD *a3)
{
  DWORD FileVersionInfoSize; // eax
  DWORD v6; // edi
  int v7; // edi
  void *v8; // rbx
  LPVOID lpData; // [rsp+20h] [rbp-89h]
  unsigned int v11; // [rsp+30h] [rbp-79h] BYREF
  unsigned int puLen; // [rsp+34h] [rbp-75h] BYREF
  LPVOID v13; // [rsp+38h] [rbp-71h] BYREF
  DWORD dwHandle; // [rsp+40h] [rbp-69h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-61h] BYREF
  WCHAR SubBlock[72]; // [rsp+50h] [rbp-59h] BYREF

  FileVersionInfoSize = GetFileVersionInfoSizeExW(3u, a2, &dwHandle);
  v6 = FileVersionInfoSize;
  if ( FileVersionInfoSize )
  {
    v8 = sub_18014B670(FileVersionInfoSize);
    if ( GetFileVersionInfoExW(3u, a2, 0, v6, v8) || (v7 = sub_1800B1F90(), v7 >= 0) )
    {
      if ( VerQueryValueW(v8, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen)
        && puLen
        && ((LODWORD(lpData) = *((unsigned __int16 *)lpBuffer + 1),
             sub_18005C208(
               (wchar_t *)SubBlock,
               70LL,
               L"\\StringFileInfo\\%04X%04X\\FileDescription",
               *(unsigned __int16 *)lpBuffer,
               lpData),
             VerQueryValueW(v8, SubBlock, &v13, &v11))
         || VerQueryValueW(v8, L"\\StringFileInfo\\040904B0\\FileDescription", &v13, &v11) && v11) )
      {
        v7 = sub_18004C07C(a3, 260LL, (__int64)v13);
      }
      else
      {
        v7 = -2147467259;
      }
    }
    operator delete(v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
