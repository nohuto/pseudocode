/*
 * XREFs of ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x1800591C4 (--$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005C574 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18005FA18 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?GetListValues@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEAPEAUIInspectable@@@Z @ 0x18005FD8C (-GetListValues@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$vector@V-$basic_s.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060570 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006F688 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v6; // rcx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v9; // r8
  unsigned int Boolean; // ebx
  const WCHAR *v11; // rcx
  __int64 v12; // rcx
  const unsigned __int16 *v13; // r8
  int DeviceInfoForId; // eax
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17[2]; // [rsp+20h] [rbp-69h] BYREF
  void *v18[4]; // [rsp+30h] [rbp-59h] BYREF
  __int16 v19; // [rsp+50h] [rbp-39h]
  __int64 v20; // [rsp+60h] [rbp-29h]
  __int64 v21; // [rsp+68h] [rbp-21h]
  __int16 v22; // [rsp+70h] [rbp-19h]
  __int64 v23; // [rsp+80h] [rbp-9h]
  __int64 v24; // [rsp+88h] [rbp-1h]
  _WORD v25[8]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+17h]
  __int64 v27; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v17[1] = -2LL;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338860, (const unsigned __int16 *)a3) )
    return SystemSettings::Accessibility::CBrailleLogicSingleton::GetListValues(v6, (__int64)&qword_180403758, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338728, v7) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
      &qword_180403770,
      v17,
      (char *)this + 240);
    if ( v17[0] == qword_180403770 )
    {
      Boolean = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6BD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      return Boolean;
    }
    v11 = (const WCHAR *)(v17[0] + 64);
    if ( *(_QWORD *)(v17[0] + 88) >= 8uLL )
      v11 = *(const WCHAR **)v11;
    return SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803388C0, v9) )
    {
      v18[3] = (void *)7;
      v18[2] = 0LL;
      LOWORD(v18[0]) = 0;
      v21 = 7LL;
      v20 = 0LL;
      v19 = 0;
      v24 = 7LL;
      v23 = 0LL;
      v22 = 0;
      v27 = 7LL;
      v26 = 0LL;
      v25[0] = 0;
      DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                          v12,
                          (__int64)this + 208,
                          (__int64)v18);
      Boolean = DeviceInfoForId;
      if ( DeviceInfoForId >= 0 )
      {
        v15 = std::wstring::compare((char *)this + 240, v25);
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15 != 0, a3);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x6C3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceInfoForId);
      }
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v18);
      return Boolean;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338898, v13) )
    {
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction>(v17);
      v16 = v17[0];
      Boolean = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))v17[0])(
                  v17[0],
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a3);
      v17[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      return Boolean;
    }
    return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
  }
}
