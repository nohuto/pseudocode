/*
 * XREFs of SharedStartLayout_CreateGroupsLayoutResolver @ 0x1805BC708
 * Callers:
 *     ?CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BB664 (-CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV-$ComPtr@UITileViewInformation@@@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCGroupsLayoutResolver@@UIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemLayoutResolver@@@Z @ 0x1805BC598 (--$MakeAndInitialize@VCGroupsLayoutResolver@@UIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPE.c)
 */

__int64 __fastcall SharedStartLayout_CreateGroupsLayoutResolver(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CGroupsLayoutResolver,IItemLayoutResolver>(&v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v8 + 224LL))(v8, &unk_1806AF3A8);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v5 = v8;
      v8 = 0LL;
      v3 = 0;
      *a1 = v5;
      goto LABEL_7;
    }
    v4 = 41LL;
  }
  else
  {
    v4 = 37LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\sharedstartlayout.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return v3;
}
