/*
 * XREFs of ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180010FCC
 * Callers:
 *     FindPackagesByPackageFamily @ 0x180010D90 (FindPackagesByPackageFamily.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

__int64 __fastcall ReservedForLocalUse::DoesPackageMeetTheFilters(
        ReservedForLocalUse *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        _DWORD *a4)
{
  int v5; // edi
  __int64 result; // rax
  unsigned int v7; // ebx
  int v8; // eax
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey[3]; // [rsp+40h] [rbp-18h] BYREF

  v5 = (int)a3;
  result = RegOpenKeyExInternalW((HKEY)this, a2, (__int64)hKey, 0LL);
  if ( !(_DWORD)result )
  {
    cbData = 4;
    v7 = RegQueryValueExW(hKey[0], L"Flags", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey[0]);
    if ( v7 )
    {
      return v7;
    }
    else if ( Type == 4 )
    {
      v8 = (unsigned __int8)v5 >> 4;
      if ( (v5 & 0x20000) != 0 )
        v8 |= 0x10u;
      if ( (v8 & *(_DWORD *)Data) != 0 )
      {
        *a4 = *(_DWORD *)Data >> 1;
        return 0LL;
      }
      else
      {
        return 1169LL;
      }
    }
    else
    {
      return 15701LL;
    }
  }
  return result;
}
