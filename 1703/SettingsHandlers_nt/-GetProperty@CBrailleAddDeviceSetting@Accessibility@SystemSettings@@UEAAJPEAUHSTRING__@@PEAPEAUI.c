/*
 * XREFs of ?GetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060600
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x1800591C4 (--$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetListValues@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEAPEAUIInspectable@@@Z @ 0x18005FD8C (-GetListValues@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$vector@V-$basic_s.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060570 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006F688 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char v7; // cl
  __int64 v9; // rcx
  const unsigned __int16 *v10; // r8
  __int64 *v11; // rdx
  const unsigned __int16 *v12; // r8
  char *v13; // rcx
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v19; // rdx
  unsigned int v20; // ebx
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  __int64 v26; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v28)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp+20h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803387B8, (const unsigned __int16 *)a3) )
    goto LABEL_2;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803387E0, v6) )
  {
    v11 = &qword_1804036D8;
    return SystemSettings::Accessibility::CBrailleLogicSingleton::GetListValues(v9, (__int64)v11, a3);
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338688, v10) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803387F8, v12) )
    {
LABEL_2:
      v7 = 1;
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803386A8, v14) )
    {
      v7 = *((_BYTE *)this + 304);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338830, v15) )
    {
      v11 = (__int64 *)&xmmword_1804036F0;
      return SystemSettings::Accessibility::CBrailleLogicSingleton::GetListValues(v9, (__int64)v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803386E8, v16) )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        &qword_180403708,
        &v28,
        (char *)this + 240);
      v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
      if ( v28 == (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))qword_180403708 )
      {
        v19 = 1561LL;
LABEL_20:
        v20 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        return v20;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338750, v17) )
      {
        v7 = *((_BYTE *)this + 306);
        return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338860, v21) )
      {
        v11 = &qword_180403758;
        return SystemSettings::Accessibility::CBrailleLogicSingleton::GetListValues(v9, (__int64)v11, a3);
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338728, v22) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338778, v23) )
        {
          v7 = *((_BYTE *)this + 307);
          return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
        }
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338878, v24) )
          goto LABEL_2;
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338898, v25) )
          return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
        Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction>((__int64 *)&v28);
        v26 = (__int64)v28;
        v20 = (**v28)(v28, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
        v28 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        return v20;
      }
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        &qword_180403770,
        &v28,
        (char *)this + 272);
      v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
      if ( v28 == (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))qword_180403770 )
      {
        v19 = 1578LL;
        goto LABEL_20;
      }
    }
    v13 = (char *)(v18 + 8);
    goto LABEL_9;
  }
  v13 = (char *)this + 208;
LABEL_9:
  if ( *((_QWORD *)v13 + 3) >= 8uLL )
    v13 = *(char **)v13;
  return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v13, a3);
}
