/*
 * XREFs of ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032CD8
 * Callers:
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x180015A68 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18011A488 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::EnvironmentChanged_::_1_::dtor$2 @ 0x1801C36B8 (_SystemSettings--Environment--SettingsEnvironmentImpl--EnvironmentChanged_--_1_--dtor$2.c)
 *     SystemSettings::Environment::_dynamic_atexit_destructor_for__g_EnvironmentWR__ @ 0x1801C4510 (SystemSettings--Environment--_dynamic_atexit_destructor_for__g_EnvironmentWR__.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::WeakRef::~WeakRef(Microsoft::WRL::WeakRef *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
