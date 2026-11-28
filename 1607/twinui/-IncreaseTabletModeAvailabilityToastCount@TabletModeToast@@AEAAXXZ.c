/*
 * XREFs of ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x18053C060
 * Callers:
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x18053C82C (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180585BC8 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

void __fastcall TabletModeToast::IncreaseTabletModeAvailabilityToastCount(TabletModeToast *this)
{
  TabletModeToast *v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = this;
  SHRegGetDWORDWithDefault(
    (HKEY)this,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    L"AvailabilityToastCount",
    0,
    (unsigned int *)&v1);
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    L"AvailabilityToastCount",
    (_DWORD)v1 + 1);
}
