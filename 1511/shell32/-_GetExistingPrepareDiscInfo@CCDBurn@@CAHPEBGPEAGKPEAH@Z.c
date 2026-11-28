/*
 * XREFs of ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x18023381C
 * Callers:
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x180238E08 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18023297C (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_GetExistingPrepareDiscInfo(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4)
{
  unsigned int v5; // ebx
  HKEY v7; // rdi
  unsigned __int16 *pvData; // [rsp+20h] [rbp-48h]
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  *a2 = 0;
  if ( (int)CCDBurn::_GetCachedMediaInfoKey(a1, &hkey, 0) >= 0 )
  {
    pcbData = 34;
    pvData = a2;
    v7 = hkey;
    if ( !SHGetValueW(hkey, 0LL, L"Disc Label", 0LL, pvData, &pcbData) )
    {
      pcbData = 4;
      if ( !SHGetValueW(v7, 0LL, L"Mastered", 0LL, &hkey, &pcbData) )
      {
        v5 = 1;
        *a4 = (int)hkey;
      }
    }
    RegCloseKey(v7);
  }
  return v5;
}
