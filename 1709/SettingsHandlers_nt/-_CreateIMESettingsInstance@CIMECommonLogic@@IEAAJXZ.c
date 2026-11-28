/*
 * XREFs of ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180132884
 * Callers:
 *     ??$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV?$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z @ 0x18012B1C4 (--$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV-$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z.c)
 *     ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x18012E454 (-DeleteHistory@CIMECommonLogic@@QEAAXXZ.c)
 *     ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x18012EE50 (-IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ.c)
 *     ?IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ @ 0x18012EE94 (-IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ.c)
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x18012F0D8 (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x180130654 (-SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIMECommonLogic::_CreateIMESettingsInstance(CIMECommonLogic *this)
{
  return CoCreateInstance(
           (const IID *const)((char *)this + 8),
           0LL,
           1u,
           &GUID_894f6eff_97b3_4e1d_884d_6fbc2e3f1366,
           (LPVOID *)this + 3);
}
