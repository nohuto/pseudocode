/*
 * XREFs of ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180081414
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004F2A8 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180082D48 (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180083610 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180083A5C (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180084414 (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18024C728 (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x18025B970 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z @ 0x18025BA30 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180080F78 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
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
