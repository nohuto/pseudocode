/*
 * XREFs of ??$RelaunchExperienceWithDelay@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z @ 0x1803FB29C
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_7359e0803aedee16a51891e7361f04b1_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1803FBB70 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@_ea_1803FBB70.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTaskWithDelay@V_lambda_54723aeea91c26c5384331e87bc82771_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_54723aeea91c26c5384331e87bc82771_@@@Z @ 0x1803FB1F4 (--$QueueTaskWithDelay@V_lambda_54723aeea91c26c5384331e87bc82771_@@@ComTaskPool@Internal@Windows@.c)
 */

__int64 __fastcall RelaunchExperienceWithDelay<Windows::Internal::Shell::Experience::IStartExperienceManager>(
        __int64 a1)
{
  int v1; // eax
  unsigned __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char *v6; // r8
  int v7; // ebx
  SizeConversionViewInfo *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SizeConversionViewInfo *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v1 = CMarshaledInterface::Marshal((__int64 *)&v11, (__int64)&GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee, a1, 1);
  if ( v1 < 0 )
  {
    v2 = (unsigned int)v1;
    v3 = 43LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v2);
    return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v11);
  }
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v9, (const struct AgileGitPtr *)&v11);
  v9[1] = (SizeConversionViewInfo *)StartWindowTelemetry::StartRecoveryDuringShutdown;
  v7 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_54723aeea91c26c5384331e87bc82771_>(v5, v4, v6, v9);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v9);
  if ( v7 < 0 )
  {
    v2 = (unsigned int)v7;
    v3 = 65LL;
    goto LABEL_5;
  }
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v11);
}
