/*
 * XREFs of ??1?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAA@XZ @ 0x18001FD80
 * Callers:
 *     ??1GitPtr@Internal@Windows@@UEAA@XZ @ 0x180020154 (--1GitPtr@Internal@Windows@@UEAA@XZ.c)
 *     ??_E?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800209A0 (--_E-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ??_E?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAAPEAXI@Z @ 0x180029700 (--_E-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@C.c)
 *     ??1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4930 (--1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4C54 (--1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801F6E70 (-OnSingletonDeinit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ??_ECAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18024CA70 (--_ECAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18024CB50 (--_GCExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x180025CBC (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

void **__fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::~GitPtrImpl<Windows::Internal::GitPtr>(
        __int64 a1)
{
  bool v1; // zf
  void **result; // rax

  v1 = *(_DWORD *)(a1 + 8) == 0;
  result = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( !v1 )
    return (void **)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(a1);
  return result;
}
