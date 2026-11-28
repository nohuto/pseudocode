/*
 * XREFs of ?MigrateItems@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@Z @ 0x1805C2270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CreateMigrationHandler@CItemLayoutResolver@@CAJAEBULayoutMigrationOptions@@PEAPEAUIItemMigrationHandler@@@Z @ 0x1805C36DC (-s_CreateMigrationHandler@CItemLayoutResolver@@CAJAEBULayoutMigrationOptions@@PEAPEAUIItemMigrat.c)
 */

__int64 __fastcall CItemLayoutResolver::MigrateItems(
        CItemLayoutResolver *this,
        struct IItemLayoutResolver *a2,
        const struct LayoutMigrationOptions *a3)
{
  int MigrationHandler; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct IItemMigrationHandler *v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rdi
  struct IItemMigrationHandler *v15[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v15);
  MigrationHandler = CItemLayoutResolver::s_CreateMigrationHandler(a3, v15);
  v7 = MigrationHandler;
  if ( MigrationHandler < 0 )
  {
    v8 = 302LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)MigrationHandler);
    goto LABEL_9;
  }
  v9 = v15[0];
  v10 = *((_QWORD *)this + 6);
  v11 = *((_QWORD *)a2 + 6);
  v12 = *(_QWORD *)v15[0];
  v13 = (*(__int64 (__fastcall **)(CItemLayoutResolver *))(*(_QWORD *)this + 312LL))(this);
  MigrationHandler = (*(__int64 (__fastcall **)(struct IItemMigrationHandler *, __int64, __int64, __int64))(v12 + 24))(
                       v9,
                       v11,
                       v10,
                       v13);
  v7 = MigrationHandler;
  if ( MigrationHandler < 0 )
  {
    v8 = 303LL;
    goto LABEL_5;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  if ( (**(int (__fastcall ***)(struct IItemLayoutResolver *, GUID *, __int64 *))a2)(
         a2,
         &GUID_6f13ad3b_7bf5_4ba5_b676_87f3ad61ae04,
         &v17) >= 0 )
    (*(void (__fastcall **)(__int64, CItemLayoutResolver *))(*(_QWORD *)v17 + 24LL))(v17, this);
  v7 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v15);
  return v7;
}
