/*
 * XREFs of ?MigrateItems@CGroupsLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@Z @ 0x1805BEF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_14feedbd56b21a0026fc8bf6da911feb_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_14feedbd56b21a0026fc8bf6da911feb_@@@Z @ 0x1805BDBB0 (--$EnumerateGroupsInLayoutOrder@V_lambda_14feedbd56b21a0026fc8bf6da911feb_@@@CGroupsLayoutResolv.c)
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@Z @ 0x1805BDCFC (--$EnumerateGroupsInLayoutOrder@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@CGroupsLayoutResolv.c)
 *     ??$MakeAndInitialize@VCEmptyColumnCollapseMigrationHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyColumnCollapseMigrationHandler@@@Z @ 0x1805BDED0 (--$MakeAndInitialize@VCEmptyColumnCollapseMigrationHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 */

__int64 __fastcall CGroupsLayoutResolver::MigrateItems(
        CGroupsLayoutResolver *this,
        struct IItemLayoutResolver *a2,
        const struct LayoutMigrationOptions *a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 *v12; // rcx
  __int64 *v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-40h]
  __int128 v19; // [rsp+40h] [rbp-30h]
  _OWORD v20[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  _QWORD *v22; // [rsp+C0h] [rbp+50h] BYREF
  struct IItemLayoutResolver *v23; // [rsp+C8h] [rbp+58h] BYREF

  if ( *(_DWORD *)a3 == 2 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::Details::MakeAndInitialize<CEmptyColumnCollapseMigrationHandler,CEmptyColumnCollapseMigrationHandler>(&v22);
    v6 = *(_QWORD *)this;
    v7 = v22;
    v8 = *((_QWORD *)this + 6);
    v23 = a2;
    v9 = *((_QWORD *)a2 + 6);
    v10 = *v22;
    v11 = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *))(v6 + 312))(this);
    if ( (*(int (__fastcall **)(_QWORD *, __int64, __int64, __int64))(v10 + 24))(v7, v9, v8, v11) >= 0 )
    {
      v12 = (__int64 *)*((_QWORD *)v23 + 6);
      v17[0] = (__int64)&v23;
      v17[1] = (__int64)this;
      CGroupsLayoutResolver::EnumerateGroupsInLayoutOrder<_lambda_824c5991a98f20033e19e18fe2447a20_>(v12, (__int64)v17);
LABEL_8:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
      return 0LL;
    }
    v17[0] = 0LL;
    v13 = (__int64 *)*((_QWORD *)v23 + 6);
    *((_QWORD *)&v18 + 1) = &v23;
    *(_QWORD *)&v19 = v17;
    *(_QWORD *)&v18 = a3;
    *((_QWORD *)&v19 + 1) = this;
    v20[0] = v18;
    v20[1] = v19;
    CGroupsLayoutResolver::EnumerateGroupsInLayoutOrder<_lambda_14feedbd56b21a0026fc8bf6da911feb_>(v13, (__int64)v20);
    if ( !v17[0]
      || (v14 = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *, char *, __int64))(*(_QWORD *)this + 88LL))(
                  this,
                  (char *)a3 + 4,
                  v17[0]),
          v15 = v14,
          v14 >= 0) )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v17);
      goto LABEL_8;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v17);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
  }
  else
  {
    v15 = -2147467259;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x113,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
      (const char *)0x80004005LL);
  }
  return v15;
}
