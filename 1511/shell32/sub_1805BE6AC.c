/*
 * XREFs of sub_1805BE6AC @ 0x1805BE6AC
 * Callers:
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@Z @ 0x1805BDCFC (--$EnumerateGroupsInLayoutOrder@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@CGroupsLayoutResolv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805BFE94 (-_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_.c)
 */

__int64 __fastcall sub_1805BE6AC(CGroupsLayoutResolver **a1, const struct _GUID *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IItemLayoutResolver *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  v4 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, struct IItemLayoutResolver **))(**(_QWORD **)*a1 + 120LL))(
         *(_QWORD *)*a1,
         a2,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = CGroupsLayoutResolver::_RegisterForCallbacksWithSubresolver(a1[1], v9, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 243LL;
  }
  else
  {
    v6 = 242LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  return v5;
}
