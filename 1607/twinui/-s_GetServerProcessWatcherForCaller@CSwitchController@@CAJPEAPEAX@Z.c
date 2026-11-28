/*
 * XREFs of ?s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z @ 0x1802B9FAC
 * Callers:
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1802B9A70 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSwitchController::s_GetServerProcessWatcherForCaller(void **a1)
{
  int CallingProcessHandle; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v4; // rax
  HANDLE v5; // rax
  HANDLE TargetHandle; // [rsp+50h] [rbp+8h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+58h] [rbp+10h] BYREF

  *a1 = 0LL;
  hTargetProcessHandle = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x40u, 0, &hTargetProcessHandle);
  if ( CallingProcessHandle >= 0 )
  {
    TargetHandle = 0LL;
    CurrentProcess = GetCurrentProcess();
    v4 = GetCurrentProcess();
    if ( DuplicateHandle(v4, CurrentProcess, hTargetProcessHandle, &TargetHandle, 0x100000u, 0, 0) )
    {
      CallingProcessHandle = 0;
    }
    else
    {
      CallingProcessHandle = ResultFromKnownLastError();
      if ( CallingProcessHandle < 0 )
      {
LABEL_6:
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TargetHandle);
        goto LABEL_7;
      }
    }
    v5 = TargetHandle;
    TargetHandle = 0LL;
    *a1 = v5;
    goto LABEL_6;
  }
LABEL_7:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hTargetProcessHandle);
  return (unsigned int)CallingProcessHandle;
}
