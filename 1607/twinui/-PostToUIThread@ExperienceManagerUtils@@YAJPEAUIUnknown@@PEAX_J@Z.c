/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1801A0EB0
 * Callers:
 *     ?OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z @ 0x18004ED80 (-OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z.c)
 *     ?OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800F70B0 (-OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@.c)
 *     ?Run@?$CTaskWrapper@V_lambda_8c513f2ebbde152a78c0b1b37a94f21b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180190170 (-Run@-$CTaskWrapper@V_lambda_8c513f2ebbde152a78c0b1b37a94f21b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x1801A0E84 (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_06e7d68f5ae419c8d87d5b1f4f0d6503_@@@details@wil@@QEAA@XZ @ 0x180276570 (--1-$ScopeExitFn@V_lambda_06e7d68f5ae419c8d87d5b1f4f0d6503_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_e40e10cf05a2fe0f26fbdce43e08c555_::operator() @ 0x18036473C (_lambda_e40e10cf05a2fe0f26fbdce43e08c555_--operator().c)
 *     _lambda_ea51e582895072c242582dad985ef308_::_lambda_invoker_cdecl_ @ 0x18037FB70 (_lambda_ea51e582895072c242582dad985ef308_--_lambda_invoker_cdecl_.c)
 *     _lambda_30161e6857b426b23d30cf77f1b4c3f4_::_lambda_invoker_cdecl_ @ 0x1803FD610 (_lambda_30161e6857b426b23d30cf77f1b4c3f4_--_lambda_invoker_cdecl_.c)
 *     _lambda_484f24b33b8b4394f3d69625aee8c91c_::_lambda_invoker_cdecl_ @ 0x1803FD680 (_lambda_484f24b33b8b4394f3d69625aee8c91c_--_lambda_invoker_cdecl_.c)
 *     _lambda_7354d3d7449921a332137c537c0abd48_::_lambda_invoker_cdecl_ @ 0x1803FD6F0 (_lambda_7354d3d7449921a332137c537c0abd48_--_lambda_invoker_cdecl_.c)
 *     _lambda_cf03f77cac81e96a4a95dd80926aa8ba_::operator() @ 0x1803FE098 (_lambda_cf03f77cac81e96a4a95dd80926aa8ba_--operator().c)
 *     _lambda_df663467dcd3f813cde2692e8741bd78_::operator() @ 0x1803FE15C (_lambda_df663467dcd3f813cde2692e8741bd78_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x180108C28 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 */

__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        ExperienceManagerUtils *this,
        struct IUnknown *a2,
        __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(this, a2, 0LL, a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
