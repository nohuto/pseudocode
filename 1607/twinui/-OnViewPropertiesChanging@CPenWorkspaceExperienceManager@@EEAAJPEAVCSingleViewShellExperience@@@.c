/*
 * XREFs of ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180376780
 * Callers:
 *     ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180374DA0 (-DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x180373134 (--$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180376E74 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377E94 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  HMONITOR v3; // rbx
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  LONG left; // ecx
  __int64 v9; // rdx
  struct Windows::Foundation::IPropertyValue *v10; // r8
  float v11; // xmm0_4
  float v12; // xmm1_4
  int v13; // eax
  int v14; // eax
  POINT pt; // [rsp+20h] [rbp-50h] BYREF
  POINT v16; // [rsp+28h] [rbp-48h]
  CTaskWindow *v17[2]; // [rsp+30h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v17[1] = (CTaskWindow *)-2LL;
  if ( *((_BYTE *)a2 + 60) )
  {
    pt = 0LL;
    v3 = MonitorFromPoint(0LL, 1u);
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(v3, &mi) )
    {
      v4 = -2147418113;
      v5 = 2147549183LL;
      v6 = 925LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)v5);
      return v4;
    }
    left = mi.rcMonitor.left;
    *((_DWORD *)this + 94) = mi.rcMonitor.left;
    v9 = HIDWORD(*(_QWORD *)&mi.rcMonitor.left);
    *((_DWORD *)this + 95) = mi.rcMonitor.top;
    *((_DWORD *)this + 92) = mi.rcMonitor.right - left;
    *((_DWORD *)this + 93) = mi.rcMonitor.bottom - v9;
    *((_BYTE *)this + 480) = 1;
  }
  else
  {
    *((_DWORD *)this + 92) = (int)*((float *)a2 + 13);
    *((_DWORD *)this + 93) = (int)*((float *)a2 + 14);
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v17, *((struct IPropertyStore **)a2 + 5));
    *(_QWORD *)&mi.rcWork.top = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference((HSTRING_HEADER *)&mi, L"Position", 9u, 8u);
    v16 = 0LL;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<Windows::Foundation::Point>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v17,
                *(HSTRING *)&mi.rcWork.top,
                v10,
                (__int64)&pt) >= 0 )
    {
      v12 = *(float *)&pt.y;
      v11 = *(float *)&pt.x;
    }
    else
    {
      v11 = *(float *)&v16.x;
      pt = v16;
      v12 = *(float *)&v16.y;
    }
    *((_DWORD *)this + 94) = (int)v11;
    *((_DWORD *)this + 95) = (int)v12;
    *((_BYTE *)this + 480) = 0;
    *(_QWORD *)&mi.rcWork.top = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v17);
  }
  if ( *((_DWORD *)this + 115) )
  {
    v13 = CPenWorkspaceExperienceManager::SizeWindowForRemember((CPenWorkspaceExperienceManager *)((char *)this - 96));
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
  }
  v14 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)((char *)this - 96));
  v4 = v14;
  if ( v14 < 0 )
  {
    v5 = (unsigned int)v14;
    v6 = 955LL;
    goto LABEL_4;
  }
  return 0LL;
}
