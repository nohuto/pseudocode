/*
 * XREFs of ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18000CB80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x18000CE7C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 *     INamedPropertyStore_GetString @ 0x1800D4DBC (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall TaskCondEval_RegvalEquals(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v4; // ebx
  int String; // esi
  LPCWSTR pszSubKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpString2; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  LPCWSTR pszValue; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD pdwType; // [rsp+6Ch] [rbp-94h] BYREF
  wchar_t Buffer[64]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String1[2]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = 0;
  String = INamedPropertyStore_GetString(a1, L"Regkey", &pv);
  if ( String >= 0 )
  {
    String = INamedPropertyStore_GetString(a1, L"Regval", &pszValue);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetString(a1, L"RegvalExpected", &lpString2);
      if ( String >= 0 )
      {
        String1[0] = 0;
        memset_0(&String1[1], 0, 0x206uLL);
        pcbData = 520;
        if ( GetRegkey((PCNZWCH)pv, &hkey, &pszSubKey)
          && !SHRegGetValueW(hkey, pszSubKey, pszValue, 268435478, &pdwType, String1, &pcbData) )
        {
          if ( pdwType == 4 )
          {
            if ( _itow(*(int *)String1, Buffer, 10) )
              v4 = lstrcmpW(Buffer, lpString2) == 0;
          }
          else if ( pdwType - 1 <= 1 )
          {
            v4 = lstrcmpW(String1, lpString2) == 0;
          }
        }
        CoTaskMemFree((LPVOID)lpString2);
      }
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v4;
  return (unsigned int)String;
}
