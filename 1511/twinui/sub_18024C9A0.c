/*
 * XREFs of sub_18024C9A0 @ 0x18024C9A0
 * Callers:
 *     sub_18024D9B0 @ 0x18024D9B0 (sub_18024D9B0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

HRESULT __fastcall sub_18024C9A0(_QWORD *a1)
{
  HRESULT result; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-448h]
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  *a1 = 0LL;
  memset(Buffer, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) || (result = sub_1800B1F90(), result >= 0) )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"SystemResources\\Windows.UI.Search\\XAMLTemplates");
    if ( result >= 0 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( pszPathOut[v5] );
      return sub_1800B2050(v4, v3, pszPathOut, v5, v6, a1);
    }
  }
  return result;
}
