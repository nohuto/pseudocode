/*
 * XREFs of ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800FB940
 * Callers:
 *     _lambda_6175e87fa178b2ae2c0b636abea7d3fd_::operator() @ 0x1800C97AC (_lambda_6175e87fa178b2ae2c0b636abea7d3fd_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x180108C28 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 *     ??$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z @ 0x18035E588 (--$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z.c)
 */

__int64 __fastcall CStartExperienceManager::OnApplicationActivatedForLaunch(
        struct IUnknown *this,
        struct CSingleViewShellExperience *a2,
        unsigned int a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE *v7; // rbx
  HWND ShellWindow; // rax
  __int64 v9; // [rsp+20h] [rbp-8h]
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  if ( a3 == -2144927148 || a3 == -2147009295 )
  {
    v7 = (char *)&this[72].__vftable + 1;
    StartMenuExperienceTelemetry::InfraFailure<bool &,long &>((char *)&this[72].__vftable + 1, &v12);
    if ( *v7 )
    {
      ShellWindow = GetShellWindow();
      PostMessageW(ShellWindow, 0x533u, 1uLL, 0LL);
    }
    a3 = v12;
  }
  v4 = ExperienceManagerUtils::PostToUIThread(0LL, this - 12, (void *)0x401, a3, v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x305,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v10);
  return v5;
}
