/*
 * XREFs of ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18029E680
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004D5E0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     _lambda_c107dfe4fccd31e1d85471e472a09131_::operator() @ 0x18029D958 (_lambda_c107dfe4fccd31e1d85471e472a09131_--operator().c)
 * Callees:
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x1800182D8 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x18004D510 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::HandleSuppressMenuEvent(
        CInputDialExperienceManager *this,
        bool isMenuSuppressed,
        HWND__ *inputSink)
{
  unsigned int v6; // edx
  CInputDialExperienceManager *v7; // rcx
  unsigned int v8; // r8d
  HRESULT v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1BFu,
    "HandleSuppressMenuEvent: isMenuSuppressed=%d, inputSink=0x%08x",
    isMenuSuppressed,
    (_DWORD)inputSink);
  this->_menuStateModel._Myptr->_isMenuSuppressed = isMenuSuppressed;
  if ( isMenuSuppressed )
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, 0LL);
    if ( v9 < 0 )
    {
      v10 = 453;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v9);
      return (unsigned int)v9;
    }
    if ( inputSink )
    {
      v9 = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(inputSink);
      if ( v9 < 0 )
      {
        v10 = 457;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, this->_shellMessageServiceWindow);
    if ( v9 < 0 )
    {
      v10 = 462;
      goto LABEL_4;
    }
  }
  return 0LL;
}
