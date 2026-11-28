/*
 * XREFs of ?OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800F70B0
 * Callers:
 *     _lambda_6175e87fa178b2ae2c0b636abea7d3fd_::operator() @ 0x1800C97AC (_lambda_6175e87fa178b2ae2c0b636abea7d3fd_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1801A0EB0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::OnApplicationActivatedForLaunch(
        struct IUnknown *this,
        struct CSingleViewShellExperience *a2,
        int a3,
        __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ExperienceManagerUtils::PostToUIThread(0LL, this - 11, (void *)a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v7);
  return v5;
}
