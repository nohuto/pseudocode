/*
 * XREFs of ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x1804C45E4
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C1040 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1804C4374 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall CSlideshowSettings::SetLastTickTime(CSlideshowSettings *this, __int64 a2)
{
  int v2; // edi
  LSTATUS v3; // eax
  signed int v4; // ebx
  int v5; // eax
  int v6; // eax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp-20h]
  BYTE v10[24]; // [rsp+60h] [rbp-18h] BYREF

  v2 = a2;
  v9 = a2;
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
    *(_DWORD *)v10 = v2;
    v5 = _RegSetKeyValue(hKey, 0LL, L"LastTickLow", 4u, v10, 4u);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      *(_DWORD *)v10 = HIDWORD(v9);
      v6 = _RegSetKeyValue(hKey, 0LL, L"LastTickHigh", 4u, v10, 4u);
      v4 = v6;
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
