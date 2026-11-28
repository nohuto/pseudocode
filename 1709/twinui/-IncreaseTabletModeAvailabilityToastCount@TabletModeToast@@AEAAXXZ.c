/*
 * XREFs of ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x18043C9E4
 * Callers:
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x18043D270 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180069660 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall TabletModeToast::IncreaseTabletModeAvailabilityToastCount(TabletModeToast *this)
{
  HRESULT DWORD; // eax
  int v2; // r9d
  TabletModeToast *pdwData; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF

  pdwData = this;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
            L"AvailabilityToastCount",
            (unsigned int *)&pdwData);
  v2 = (int)pdwData;
  if ( DWORD < 0 )
    v2 = 0;
  LODWORD(pdwData) = v2;
  Data = v2 + 1;
  _RegSetKeyValue(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    L"AvailabilityToastCount",
    4u,
    (BYTE *)&Data,
    4u);
}
