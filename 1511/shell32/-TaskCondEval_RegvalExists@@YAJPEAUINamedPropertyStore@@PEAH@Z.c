/*
 * XREFs of ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18000CD00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x18000CE7C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 *     INamedPropertyStore_GetString @ 0x1800D4DBC (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall TaskCondEval_RegvalExists(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v4; // ebx
  int String; // edi
  HKEY hkey; // [rsp+30h] [rbp-48h] BYREF
  LPCWSTR pszSubKey; // [rsp+38h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR pszValue; // [rsp+48h] [rbp-30h] BYREF

  v4 = 0;
  String = INamedPropertyStore_GetString(a1, L"Regkey", &pv);
  if ( String >= 0 )
  {
    String = INamedPropertyStore_GetString(a1, L"Regval", &pszValue);
    if ( String >= 0 )
    {
      if ( GetRegkey((PCNZWCH)pv, &hkey, &pszSubKey) )
        v4 = SHGetValueW(hkey, pszSubKey, pszValue, 0LL, 0LL, 0LL) == 0;
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v4;
  return (unsigned int)String;
}
