/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemMigrationHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1805BE294
 * Callers:
 *     ??$MakeAndInitialize@VCEmptyColumnCollapseMigrationHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyColumnCollapseMigrationHandler@@@Z @ 0x1805BDED0 (--$MakeAndInitialize@VCEmptyColumnCollapseMigrationHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ??$Make@VCColumnChangeMigrationHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCColumnChangeMigrationHandler@@@12@XZ @ 0x1805C0588 (--$Make@VCColumnChangeMigrationHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCColumnChangeMigr.c)
 *     ??$Make@VCLandscapeToPortraitMigrationHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLandscapeToPortraitMigrationHandler@@@12@XZ @ 0x1805C0610 (--$Make@VCLandscapeToPortraitMigrationHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLandscape.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemMigrationHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemMigrationHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemMigrationHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
