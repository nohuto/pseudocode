/*
 * XREFs of ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x180592D40
 * Callers:
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18029B314 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18029BA60 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18055EA48 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUEDP_ENTERPRISE_CONTEXT_@@P6AXPEAU1@@Z$1?EdpUtilFreeEnterpriseContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUEDP_ENTERPRISE_CONTEXT_@@XZ @ 0x180592BD0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUEDP_ENTERPRISE_CONTEXT_@@P6AXPEAU1@@Z.c)
 *     ?GetEnterpriseContextByProcess@EdpHelpers@@YAJKPEAPEAUEDP_ENTERPRISE_CONTEXT_@@@Z @ 0x180593334 (-GetEnterpriseContextByProcess@EdpHelpers@@YAJKPEAPEAUEDP_ENTERPRISE_CONTEXT_@@@Z.c)
 */

__int64 __fastcall EdpHelpers::CanCallerAccessFileContents(struct IShellItem *this, struct IShellItem *a2)
{
  __int64 v3; // rcx
  int CallingProcessHandle; // ebx
  DWORD ProcessId; // edi
  unsigned int v6; // eax
  struct EDP_ENTERPRISE_CONTEXT_ **v7; // r8
  int EnterpriseContextByProcess; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int IsAppEnlightened; // eax
  PCWSTR v13; // rdx
  __int64 v14; // rdx
  unsigned __int16 **v15; // rax
  int EnterpriseId; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  DWORD CurrentProcessId; // eax
  PCWSTR SourceString; // [rsp+60h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  HANDLE Process; // [rsp+A8h] [rbp+28h] BYREF
  int v25; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+38h] BYREF

  if ( !(unsigned int)EdpGetIsManaged(this) )
    return 0LL;
  Process = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(v3, 0, &Process);
  if ( CallingProcessHandle < 0 )
    ProcessId = (unsigned int)Process;
  else
    ProcessId = GetProcessId(Process);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&Process);
  if ( CallingProcessHandle < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      214LL,
      (__int64)"shell\\lib\\edphelpers.cpp",
      (const char *)(unsigned int)CallingProcessHandle);
    return 0LL;
  }
  v26 = 0LL;
  v6 = (unsigned int)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_ENTERPRISE_CONTEXT_ *,void (*)(EDP_ENTERPRISE_CONTEXT_ *),&void EdpUtilFreeEnterpriseContext(EDP_ENTERPRISE_CONTEXT_ *),wistd::integral_constant<unsigned __int64,0>,EDP_ENTERPRISE_CONTEXT_ *,0,std::nullptr_t>>>::operator&(&v26);
  EnterpriseContextByProcess = EdpHelpers::GetEnterpriseContextByProcess((EdpHelpers *)ProcessId, v6, v7);
  v9 = EnterpriseContextByProcess;
  if ( EnterpriseContextByProcess >= 0 )
  {
    LODWORD(Process) = 0;
    IsAppEnlightened = EdpUtilIsAppEnlightened(v26, &Process);
    v9 = IsAppEnlightened | 0x10000000;
    if ( IsAppEnlightened < 0 )
    {
      v10 = v9;
      v11 = 221LL;
      goto LABEL_11;
    }
    if ( !(_DWORD)Process )
    {
      SourceString = 0LL;
      v15 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&SourceString);
      EnterpriseId = IShellItem_GetEnterpriseId(this, v15);
      v9 = EnterpriseId;
      if ( EnterpriseId < 0 )
      {
        v17 = 229LL;
        goto LABEL_18;
      }
      v13 = SourceString;
      if ( SourceString )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        v18 = v26;
        CurrentProcessId = GetCurrentProcessId();
        EnterpriseId = EdpUtilQueryPolicy(
                         v18,
                         &DestinationString,
                         1LL,
                         3LL,
                         0,
                         CurrentProcessId,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         &v25);
        v9 = EnterpriseId;
        if ( EnterpriseId >= 0 )
        {
          v9 = v25 != 1 ? 0x80070005 : 0;
LABEL_20:
          if ( SourceString )
            CoTaskMemFree((LPVOID)SourceString);
          goto LABEL_22;
        }
        v17 = 249LL;
LABEL_18:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v17,
          (__int64)"shell\\lib\\edphelpers.cpp",
          (const char *)(unsigned int)EnterpriseId);
        goto LABEL_20;
      }
    }
    if ( v26 )
      EdpUtilFreeEnterpriseContext(v26, v13);
    return 0LL;
  }
  v10 = (unsigned int)EnterpriseContextByProcess;
  v11 = 217LL;
LABEL_11:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\lib\\edphelpers.cpp",
    (const char *)v10);
LABEL_22:
  if ( v26 )
    EdpUtilFreeEnterpriseContext(v26, v14);
  return v9;
}
