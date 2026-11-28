/*
 * XREFs of ?RelaunchSIPWithDelay@TouchKeyboardExperienceManager@@AEAAJXZ @ 0x18041AE60
 * Callers:
 *     ?_OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x18041BC60 (-_OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ??$QueueTaskWithDelay@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@Z @ 0x18041A100 (--$QueueTaskWithDelay@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::RelaunchSIPWithDelay(HSTRING *this)
{
  int Lpcwstr; // eax
  unsigned int v3; // ebx
  char *v4; // r8
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // r8
  int v12; // ebx
  SizeConversionViewInfo *v14[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SizeConversionViewInfo *v16; // [rsp+50h] [rbp+8h] BYREF
  SizeConversionViewInfo *v17; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(this + 47, (PCWSTR *)&v17);
  v3 = Lpcwstr;
  if ( Lpcwstr >= 0 )
  {
    if ( this )
      v4 = (char *)(this + 15);
    else
      v4 = 0LL;
    v5 = CMarshaledInterface::Marshal(
           (__int64 *)&v16,
           (__int64)&GUID_c9fd3df4_1e53_4cd8_a7a6_47d3dcb2afd2,
           (__int64)v4,
           1);
    v6 = retaddr;
    if ( v5 >= 0 )
    {
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)v14, (const struct AgileGitPtr *)&v16);
      v14[1] = v17;
      v12 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_e9bdf37206b3e145754a06ae51218f4d_>(
              v10,
              v9,
              v11,
              (__int64)v14);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v14);
      v6 = retaddr;
      if ( v12 >= 0 )
      {
LABEL_11:
        v3 = 0;
        goto LABEL_12;
      }
      v7 = (unsigned int)v12;
      v8 = 593LL;
    }
    else
    {
      v7 = (unsigned int)v5;
      v8 = 571LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v6,
      (void *)v8,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)v7);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x239,
    (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)Lpcwstr);
LABEL_12:
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v16);
  return v3;
}
