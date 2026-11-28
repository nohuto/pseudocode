/*
 * XREFs of _lambda_02d84cf82a526e200791eb74bf45b634_::operator() @ 0x18056F4E8
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_02d84cf82a526e200791eb74bf45b634_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAJXZ @ 0x18056FA90 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_02d84cf82a526e200791eb74bf45b634_@@V-$Nati.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180151E34 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18056F7C8 (-ContinueOnCurrentThread@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18057070C (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z @ 0x180570A10 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z.c)
 *     SwitchToModernApp @ 0x1805712A4 (SwitchToModernApp.c)
 */

__int64 __fastcall lambda_02d84cf82a526e200791eb74bf45b634_::operator()(HWND *a1, const unsigned __int16 *a2)
{
  MTCUITelemetry::MTCUIMetadataPressed *v2; // rbp
  signed int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  signed int Error; // eax
  _BYTE v10[80]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (MTCUITelemetry::MTCUIMetadataPressed *)(a1 + 1);
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 1),
    (wil::ActivityThreadWatcher *)v10);
  if ( (int)ParseAppUserModelId(a2, 0LL, 0LL) < 0 )
  {
    if ( SetForegroundWindow(*a1) )
    {
      v6 = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v6 = Error;
      if ( Error < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4FE,
          (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
          (const char *)(unsigned int)Error);
      if ( v6 < 0 )
        goto LABEL_15;
    }
    if ( IsIconic(*a1) )
    {
      if ( ShowWindowAsync(*a1, 4) )
      {
        v6 = 0;
      }
      else
      {
        v5 = ResultFromKnownLastError();
        v6 = v5;
        if ( v5 < 0 )
        {
          v7 = 1286LL;
          goto LABEL_14;
        }
      }
    }
  }
  else
  {
    v5 = SwitchToModernApp(a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 1274LL;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
LABEL_15:
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    v2,
    (unsigned int)v6);
  MTCUITelemetry::MTCUIMetadataPressed::Stop(v2, a2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return (unsigned int)v6;
}
