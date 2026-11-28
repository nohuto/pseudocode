/*
 * XREFs of ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x180582D58
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F580 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x180582B08 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 */

__int64 __fastcall CSlideshowSettings::SetLastTickTime(CSlideshowSettings *this, __int64 a2)
{
  int v2; // edi
  LSTATUS v3; // eax
  int v4; // ebx
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h]

  v7 = a2;
  hKey = (HKEY)this;
  v2 = a2;
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0LL,
         0,
         2u,
         0LL,
         &hKey,
         0LL);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v4 = SHRegSetDWORDW(hKey, 0LL, L"LastTickLow", v2);
    if ( v4 >= 0 )
      v4 = SHRegSetDWORDW(hKey, 0LL, L"LastTickHigh", SHIDWORD(v7));
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
