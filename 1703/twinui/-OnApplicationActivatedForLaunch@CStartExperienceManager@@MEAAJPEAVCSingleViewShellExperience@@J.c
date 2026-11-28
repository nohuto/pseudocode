/*
 * XREFs of ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180041040
 * Callers:
 *     _lambda_c093b048b1c12e288728af00af624558_::operator() @ 0x18008FB2C (_lambda_c093b048b1c12e288728af00af624558_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18007FD84 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 *     ??$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z @ 0x18025F43C (--$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z.c)
 */

__int64 __fastcall CStartExperienceManager::OnApplicationActivatedForLaunch(
        CStartExperienceManager *this,
        CSingleViewShellExperience *__formal,
        HRESULT hr)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned __int8 *v7; // rbx
  HWND ShellWindow; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  HRESULT v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = hr;
  if ( hr == -2144927148 || hr == -2147009295 )
  {
    v7 = &this->_showAnimation._id.Data4[1];
    StartMenuExperienceTelemetry::InfraFailure<bool &,long &>((bool *)&this->_showAnimation._id.Data4[1], &v10);
    if ( *v7 )
    {
      ShellWindow = GetShellWindow();
      PostMessageW(ShellWindow, 0x533u, 1uLL, 0LL);
    }
    hr = v10;
  }
  v4 = ExperienceManagerUtils::PostToUIThread(this, &this[-1].m_sizingFrame.m_dCompDevice, 0x401u, hr);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x310u,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v4);
  return v5;
}
