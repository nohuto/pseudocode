/*
 * XREFs of ?s_CreateMigrationHandler@CItemLayoutResolver@@CAJAEBULayoutMigrationOptions@@PEAPEAUIItemMigrationHandler@@@Z @ 0x1805C36DC
 * Callers:
 *     ?MigrateItems@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@Z @ 0x1805C2270 (-MigrateItems@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18058BB6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCColumnChangeMigrationHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCColumnChangeMigrationHandler@@@12@XZ @ 0x1805C0588 (--$Make@VCColumnChangeMigrationHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCColumnChangeMigr.c)
 *     ??$Make@VCLandscapeToPortraitMigrationHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLandscapeToPortraitMigrationHandler@@@12@XZ @ 0x1805C0610 (--$Make@VCLandscapeToPortraitMigrationHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLandscape.c)
 */

__int64 __fastcall CItemLayoutResolver::s_CreateMigrationHandler(
        const struct LayoutMigrationOptions *a1,
        struct IItemMigrationHandler **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct IItemMigrationHandler **v6; // rax
  struct IItemMigrationHandler *v7; // rsi
  __int64 v8; // r15
  struct IItemMigrationHandler **v9; // rax
  __int64 v10; // r15
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IItemMigrationHandler *v14; // [rsp+50h] [rbp+30h] BYREF
  __int64 v15; // [rsp+58h] [rbp+38h] BYREF
  __int64 v16; // [rsp+60h] [rbp+40h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      v4 = -2147467263;
      v5 = 705LL;
      goto LABEL_15;
    }
    if ( *(_DWORD *)a1 != 2 )
    {
      v4 = -2147467263;
      v5 = 712LL;
LABEL_15:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v5,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
        (const char *)v4);
      goto LABEL_19;
    }
    v6 = (struct IItemMigrationHandler **)Microsoft::WRL::Details::Make<CColumnChangeMigrationHandler>(&v15);
    v16 = 0LL;
    v7 = *v6;
    *v6 = 0LL;
    v14 = v7;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    v8 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( !v7 )
    {
      v5 = 709LL;
LABEL_14:
      v4 = -2147024882;
      goto LABEL_15;
    }
  }
  else
  {
    v9 = (struct IItemMigrationHandler **)Microsoft::WRL::Details::Make<CLandscapeToPortraitMigrationHandler>(&v15);
    v16 = 0LL;
    v7 = *v9;
    *v9 = 0LL;
    v14 = v7;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( !v7 )
    {
      v5 = 702LL;
      goto LABEL_14;
    }
  }
  v11 = (*(__int64 (__fastcall **)(struct IItemMigrationHandler *, char *))(*(_QWORD *)v7 + 32LL))(v7, (char *)a1 + 4);
  v4 = v11;
  if ( v11 >= 0 )
  {
    v14 = 0LL;
    v4 = 0;
    *a2 = v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      716LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  return v4;
}
