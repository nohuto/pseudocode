/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18005F890
 * Callers:
 *     SHRegQueryUSValueW @ 0x18005AB90 (SHRegQueryUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x180060BE0 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x180065D70 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x180069960 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x18006C640 (SHRegQueryInfoUSKeyW.c)
 *     SHRegQueryUSValueA @ 0x180072AF0 (SHRegQueryUSValueA.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800A16BC (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x1800B3D70 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x1800B3EF0 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x1800B40B0 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1800B42E0 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExW @ 0x18001BE60 (RegCreateKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 */

__int64 __fastcall _PrivUpdateUSKeyComponent(HKEY *a1, HKEY *a2, unsigned __int16 *a3, REGSAM samDesired, int a5)
{
  unsigned int v8; // ebx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  HKEY phkResult; // [rsp+70h] [rbp+8h] BYREF

  if ( *a1 )
  {
    return 0;
  }
  else
  {
    v10 = *a2;
    if ( *a2 )
    {
      if ( a5 )
        v11 = RegCreateKeyExW(v10, a3, 0, (LPWSTR)&Class, 0, samDesired, 0LL, &phkResult, 0LL);
      else
        v11 = RegOpenKeyExInternalW(v10, a3, 0, samDesired, &phkResult, 0LL);
      v8 = v11;
      if ( !v11 )
      {
        *a1 = phkResult;
        if ( (unsigned __int64)*a2 + 0x7FFFFFFF > 1 )
          RegCloseKey(*a2);
        *a2 = 0LL;
        *a3 = 0;
      }
    }
    else
    {
      return 87;
    }
  }
  return v8;
}
