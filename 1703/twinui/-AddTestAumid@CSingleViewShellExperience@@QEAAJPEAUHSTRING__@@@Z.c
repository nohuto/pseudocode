/*
 * XREFs of ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180047B40
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18003D72C (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180041B64 (-RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180044A50 (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180045D64 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004DB84 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18009A398 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18009A7AC (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18026D858 (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x18027C8E0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z @ 0x18027C9A0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z.c)
 * Callees:
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180048B20 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall CSingleViewShellExperience::AddTestAumid(CSingleViewShellExperience *this, HSTRING__ *testAumid)
{
  TRIBIT v2; // eax
  HRESULT v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING__ *str; // [rsp+58h] [rbp+10h] BYREF
  int fPrereleaseExperience; // [rsp+60h] [rbp+18h] BYREF

  str = testAumid;
  v2 = s_allowTestAumid;
  if ( s_allowTestAumid == TRIBIT_UNDEFINED )
  {
    fPrereleaseExperience = 0;
    SHRegGetBOOLWithREGSAM(
      (HKEY__ *)0xFFFFFFFF80000002LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
      L"PrereleaseExperience",
      0,
      &fPrereleaseExperience);
    if ( fPrereleaseExperience )
    {
      s_allowTestAumid = TRIBIT_TRUE;
      goto LABEL_7;
    }
    v2 = TRIBIT_FALSE;
    s_allowTestAumid = TRIBIT_FALSE;
  }
  if ( v2 != TRIBIT_TRUE )
    return 0LL;
LABEL_7:
  if ( this->_tokenTest.value )
  {
    v5 = -2147023654;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBEu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      -2147023654);
  }
  else
  {
    v5 = Microsoft::WRL::Wrappers::HString::Set(&this->_aumidTest, &str);
    if ( v5 < 0 )
    {
      v6 = 191;
    }
    else
    {
      v5 = CSingleViewShellExperience::RegisterAumid(this, this->_aumidTest.hstr_, &this->_tokenTest);
      if ( v5 >= 0 )
        return 0LL;
      v6 = 192;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v5);
  }
  return (unsigned int)v5;
}
