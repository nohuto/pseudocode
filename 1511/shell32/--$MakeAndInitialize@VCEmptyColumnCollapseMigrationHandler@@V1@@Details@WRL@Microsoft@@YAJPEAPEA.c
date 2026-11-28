/*
 * XREFs of ??$MakeAndInitialize@VCEmptyColumnCollapseMigrationHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyColumnCollapseMigrationHandler@@@Z @ 0x1805BDED0
 * Callers:
 *     ?MigrateItems@CGroupsLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@Z @ 0x1805BEF00 (-MigrateItems@CGroupsLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemMigrationHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1805BE294 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemMigrationHandler@@VNil@Details@2.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CEmptyColumnCollapseMigrationHandler,CEmptyColumnCollapseMigrationHandler>(
        _QWORD *a1)
{
  unsigned int v1; // esi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v6 = 0LL;
  v3 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemMigrationHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemMigrationHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v3);
    v6 = v4;
    *v4 = &CEmptyColumnCollapseMigrationHandler::`vftable';
    ((void (__fastcall *)(_QWORD *))*(&CEmptyColumnCollapseMigrationHandler::`vftable' + 1))(v4);
    *a1 = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
  return v1;
}
