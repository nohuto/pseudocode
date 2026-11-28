/*
 * XREFs of ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180585BC8
 * Callers:
 *     _lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator() @ 0x1805118E0 (_lambda_c70b9dbdfdf4d09230d529d8caf38839_--operator().c)
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180518498 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z @ 0x1805186AC (-SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z.c)
 *     _lambda_1b7e25c839be040e110948d635b032d1_::operator() @ 0x18053B678 (_lambda_1b7e25c839be040e110948d635b032d1_--operator().c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x18053C060 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall SHRegGetDWORDWithDefault(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, unsigned int *a5)
{
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, a2, a3, a5) < 0 )
    *a5 = a4;
}
