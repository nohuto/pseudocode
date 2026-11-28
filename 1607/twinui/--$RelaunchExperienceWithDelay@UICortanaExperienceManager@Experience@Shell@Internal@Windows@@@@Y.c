/*
 * XREFs of ??$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z @ 0x18003CE70
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_69685dbdc10ac7f615e808e17eb150e2_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18003CE20 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Inter.c)
 * Callees:
 *     ??$QueueTaskWithDelay@V_lambda_b199799165384f8a38488a1f6beb366b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_b199799165384f8a38488a1f6beb366b_@@@Z @ 0x18003CEF4 (--$QueueTaskWithDelay@V_lambda_b199799165384f8a38488a1f6beb366b_@@@ComTaskPool@Internal@Windows@.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall RelaunchExperienceWithDelay<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  void (*v10)(void); // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  v1 = CMarshaledInterface::Marshal(&v12, &GUID_a573337d_72b0_42aa_91a4_3f1ece02f0db, a1, 1LL);
  if ( v1 < 0 )
  {
    v7 = (unsigned int)v1;
    v8 = 43LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v7,
      v9);
    return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v12);
  }
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v9, (const struct AgileGitPtr *)&v12);
  v10 = StartWindowTelemetry::CortanaRecoveryDuringShutdown;
  v5 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_b199799165384f8a38488a1f6beb366b_>(v3, v2, v4, &v9);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v9);
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 65LL;
    goto LABEL_6;
  }
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v12);
}
