/*
 * XREFs of ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x1802FFFD8
 * Callers:
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180300ACC (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180301200 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18052D350 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

__int64 __fastcall EdpHelpers::CanCallerAccessFileContents(struct IShellItem *this, struct IShellItem *a2)
{
  __int64 v3; // rcx
  int CallingProcessHandle; // ebx
  DWORD ProcessId; // edi
  int ContextForProcess; // eax
  unsigned int v8; // ebx
  void **v9; // rax
  int EnterpriseId; // eax
  __int64 v11; // rdx
  HANDLE Process; // [rsp+20h] [rbp-30h] BYREF
  DWORD v13; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( !(unsigned int)EdpGetIsManaged(this) )
    return 0LL;
  Process = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(v3, 0LL, &Process);
  if ( CallingProcessHandle < 0 )
    ProcessId = v13;
  else
    ProcessId = GetProcessId(Process);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&Process);
  if ( CallingProcessHandle < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD2,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)CallingProcessHandle);
    return 0LL;
  }
  v15 = 0LL;
  ContextForProcess = EdpGetContextForProcess(ProcessId, &v15);
  v8 = ContextForProcess;
  if ( ContextForProcess >= 0 )
  {
    pv = 0LL;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    EnterpriseId = IShellItem_GetEnterpriseId(this, (unsigned __int16 **)v9);
    v8 = EnterpriseId;
    if ( EnterpriseId >= 0 )
    {
      EnterpriseId = EdpIsContextExemptOrEnlightenedAllowed(pv, v15, &v13);
      v8 = EnterpriseId;
      if ( EnterpriseId >= 0 )
      {
        if ( v13 == 1 )
        {
          v8 = 0;
          goto LABEL_20;
        }
        EnterpriseId = EdpCheckAccessForContext(pv, v15, &v13);
        v8 = EnterpriseId;
        if ( EnterpriseId >= 0 )
        {
          v8 = v13 != 1 ? 0x80070005 : 0;
LABEL_20:
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_22;
        }
        v11 = 230LL;
      }
      else
      {
        v11 = 223LL;
      }
    }
    else
    {
      v11 = 220LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)EnterpriseId);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD9,
    (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
    (const char *)(unsigned int)ContextForProcess);
LABEL_22:
  if ( v15 )
    EdpFreeContext();
  return v8;
}
