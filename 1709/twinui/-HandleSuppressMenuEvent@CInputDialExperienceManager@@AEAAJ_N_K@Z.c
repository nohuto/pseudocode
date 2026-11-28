/*
 * XREFs of ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x1802855C0
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004EBA0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     _lambda_57961df07f825bf00954f17a4cb88bbe_::operator() @ 0x1802841E8 (_lambda_57961df07f825bf00954f17a4cb88bbe_--operator().c)
 * Callees:
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x18004EC2C (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x180293040 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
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
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x1DCu,
    "HandleSuppressMenuEvent: isMenuSuppressed=%d, inputSink=0x%08x",
    isMenuSuppressed,
    (_DWORD)inputSink);
  this->_menuStateModel._Myptr->_isMenuSuppressed = isMenuSuppressed;
  if ( isMenuSuppressed )
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, 0LL);
    if ( v9 < 0 )
    {
      v10 = 482;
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
        v10 = 486;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, this->_shellMessageServiceWindow);
    if ( v9 < 0 )
    {
      v10 = 491;
      goto LABEL_4;
    }
  }
  return 0LL;
}
