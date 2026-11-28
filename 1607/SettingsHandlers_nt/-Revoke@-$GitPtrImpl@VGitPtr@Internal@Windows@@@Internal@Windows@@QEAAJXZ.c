/*
 * XREFs of ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18005AF0C
 * Callers:
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x1800544AC (--$CreateGitHelper@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Window.c)
 *     ??1?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAA@XZ @ 0x18005571C (--1-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAA@XZ.c)
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x18005D988 (--$CreateGitHelper@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Coll.c)
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x18012AA54 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18012E698 (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     ?_s_ReleaseLanguagePackInstallerThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x180130CF0 (-_s_ReleaseLanguagePackInstallerThread@CLanguageLogicSingleton@@CAKPEAX@Z.c)
 *     ??$Initialize@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserData@@@WRL@Microsoft@@@Z @ 0x1801F12BC (--$Initialize@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV-$.c)
 *     ??$Initialize@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Z @ 0x1801F12F8 (--$Initialize@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEB.c)
 *     ?OnSingletonDeinit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801F2560 (-OnSingletonDeinit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ??$Initialize@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIUserData@@@Z @ 0x1801FB0CC (--$Initialize@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIU.c)
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x180228E50 (--$CreateGitHelper@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x1802BCD4C (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 8) )
  {
    result = *(unsigned int *)(a1 + 12);
    if ( (int)result >= 0 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180457D18 + 32LL))(qword_180457D18);
  }
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
