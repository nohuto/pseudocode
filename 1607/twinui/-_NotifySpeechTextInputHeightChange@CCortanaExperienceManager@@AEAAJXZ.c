/*
 * XREFs of ?_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CFBC
 * Callers:
 *     ?PearlRectMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ @ 0x18004D400 (-PearlRectMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ??$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x180066250 (--$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z @ 0x1800F5F8C (-_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180195518 (-UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCortanaExperienceManager::_NotifySpeechTextInputHeightChange(CCortanaExperienceManager *this)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  HMONITOR v4; // rax
  int v5; // ebx
  unsigned int SpeechTextInputHeight; // eax
  HMONITOR v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  struct Windows::Foundation::Collections::IPropertySet *v13; // r9
  __int64 v15; // rdx
  struct IPropertyStore *v16; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v17[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v18; // [rsp+30h] [rbp-40h]
  RECT rc; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v18 = -2LL;
  v2 = *((float *)this + 191);
  rc.left = (int)v2;
  v3 = *((float *)this + 192);
  rc.top = (int)v3;
  rc.right = (int)(float)(v2 + *((float *)this + 193));
  rc.bottom = (int)(float)(v3 + *((float *)this + 194));
  v4 = MonitorFromRect(&rc, 0);
  v5 = (int)v4;
  if ( !v4 )
    return 0LL;
  SpeechTextInputHeight = CCortanaExperienceManager::_GetSpeechTextInputHeight(this, v4);
  ExperienceManagerUtils::UnscaleByPerMonitorDPI((ExperienceManagerUtils *)SpeechTextInputHeight, v5, v7);
  v16 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v21,
         &v16);
  v9 = v8;
  v21 = 0LL;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x909,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v8,
      (int)v16);
  }
  else
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v17, v16);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805D7480);
    v11 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v17,
            *(HSTRING *)(v10 + 24));
    v9 = v11;
    v21 = 0LL;
    if ( v11 < 0 )
    {
      v15 = 2316LL;
    }
    else
    {
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805D7498);
      v11 = CSingleViewShellExperience::Reactivate(
              (CCortanaExperienceManager *)((char *)this + 448),
              *(HSTRING *)(v12 + 24),
              (struct Windows::Foundation::Collections::IPropertySet *)v16,
              v13);
      v9 = v11;
      v21 = 0LL;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v17);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
        return 0LL;
      }
      v15 = 2320LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v11,
      (int)v16);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v17);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return v9;
}
