/*
 * XREFs of ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x18001FB18
 * Callers:
 *     ??0?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18001F3E4 (--0-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Wind.c)
 *     ??0?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@QEAA@XZ @ 0x180028A50 (--0-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Co.c)
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x1801219BC (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     ??0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801D3274 (--0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 *     ??0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801D3A98 (--0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 *     ?OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801F6FD0 (-OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ??0CAppInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18024C1D8 (--0CAppInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0CExecutableInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18024C43C (--0CExecutableInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x180020A78 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 */

Windows::Internal::GitPtr *__fastcall Windows::Internal::GitPtr::GitPtr(Windows::Internal::GitPtr *this)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  *((_DWORD *)this + 3) = Windows::Internal::Details::Git::Acquire(this);
  *(_QWORD *)this = &Windows::Internal::GitPtr::`vftable';
  return this;
}
