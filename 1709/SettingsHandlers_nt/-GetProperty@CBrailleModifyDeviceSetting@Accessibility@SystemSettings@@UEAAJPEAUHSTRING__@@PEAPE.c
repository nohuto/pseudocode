/*
 * XREFs of ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005A5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x180051CBC (--$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800555B4 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180058D1C (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _anonymous_namespace_::GetListValues @ 0x18005915C (_anonymous_namespace_--GetListValues.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180059CC0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180068E2C (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v8; // r8
  unsigned int Boolean; // ebx
  const WCHAR *v10; // rcx
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  int DeviceInfoForId; // eax
  int v14; // eax
  __int64 v15; // rbx
  unsigned int v16; // edi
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_180303750, (const unsigned __int16 *)a3) )
    return anonymous_namespace_::GetListValues((__int64)&qword_1803B6BB8, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_180303638, v6) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
      &xmmword_1803B6BD0,
      v17,
      (char *)this + 256);
    if ( v17[0] == (_QWORD)xmmword_1803B6BD0 )
    {
      Boolean = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x754,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      return Boolean;
    }
    v10 = (const WCHAR *)(v17[0] + 64);
    if ( *(_QWORD *)(v17[0] + 88) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    return SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1803037B0, v8) )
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
                          v11,
                          (__int64)this + 224,
                          (__int64)v18);
      Boolean = DeviceInfoForId;
      if ( DeviceInfoForId >= 0 )
      {
        v14 = std::wstring::compare((char *)this + 256, v25);
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14 != 0, a3);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x75A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceInfoForId);
      }
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v18);
      return Boolean;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_180303788, v12) )
    {
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction,>(v17);
      v15 = v17[0];
      v16 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))v17[0])(
              v17[0],
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      return v16;
    }
    else
    {
      return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    }
  }
}
