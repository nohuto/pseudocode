/*
 * XREFs of ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180107118
 * Callers:
 *     ??$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV?$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z @ 0x1800FE57C (--$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV-$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z.c)
 *     ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x180101F4C (-DeleteHistory@CIMECommonLogic@@QEAAXXZ.c)
 *     ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x180102ED0 (-IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ.c)
 *     ?IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ @ 0x180102F1C (-IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ.c)
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x180103358 (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x180104C74 (-SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z.c)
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
