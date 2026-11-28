/*
 * XREFs of ?GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1802BE774
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180182440 (-Run@-$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows.c)
 *     _lambda_2c22c7972932dc0933303ddb9dde51b3_::operator() @ 0x1802BE074 (_lambda_2c22c7972932dc0933303ddb9dde51b3_--operator().c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1801A1EC0 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUEDP_CONTEXT@@XZ @ 0x1802BE024 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1-EdpFreeCo.c)
 *     ?GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z @ 0x1802BEBA0 (-GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z.c)
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x1802BEE84 (-IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::GetEnterpriseIdForWindow(EdpHelpers *this, _QWORD *a2, unsigned __int16 **a3)
{
  unsigned int v5; // edx
  bool IsLocalOrRemoteDebuggerPresent; // al
  __int64 *v8; // rax
  int ContextForWindow; // edi
  unsigned int v10; // eax
  unsigned __int16 **v11; // r8
  int ProcessImageName; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  LPVOID v15; // rbx
  __int64 *v16; // rax
  __int64 v17; // rdx
  LPVOID v18; // rax
  _QWORD Parameter[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  DWORD dwProcessId; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF
  __int64 v23; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0LL;
  if ( !GetWindowThreadProcessId((HWND)this, &dwProcessId) )
    return 2147500037LL;
  IsLocalOrRemoteDebuggerPresent = EdpHelpers::IsLocalOrRemoteDebuggerPresent(dwProcessId, v5);
  CRPCTimeout::CRPCTimeout(Parameter, IsLocalOrRemoteDebuggerPresent ? -1 : 5000);
  v23 = 0LL;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,0,std::nullptr_t>>>::operator&(&v23);
  ContextForWindow = EdpGetContextForWindow(this, v8);
  if ( ContextForWindow == -2147024891 )
  {
    ContextForWindow = 0;
    pv = 0LL;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    ProcessImageName = EdpHelpers::GetProcessImageName(dwProcessId, v10, v11);
    v13 = ProcessImageName;
    if ( ProcessImageName < 0 )
    {
      v14 = 180LL;
      goto LABEL_8;
    }
    v15 = pv;
    v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,0,std::nullptr_t>>>::operator&(&v23);
    ProcessImageName = EdpGetContextForBinaryPath(v15, v16);
    v13 = ProcessImageName;
    if ( ProcessImageName < 0 )
    {
      v14 = 182LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"internal\\shell\\private\\inc\\EdpHelpers.h",
        (const char *)(unsigned int)ProcessImageName);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_19;
    }
    if ( !pv )
      goto LABEL_14;
    CoTaskMemFree(pv);
  }
  if ( ContextForWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (__int64)"internal\\shell\\private\\inc\\EdpHelpers.h",
      (const char *)(unsigned int)ContextForWindow);
    v13 = ContextForWindow;
    goto LABEL_19;
  }
LABEL_14:
  v17 = *(_QWORD *)(v23 + 8);
  if ( v17 )
  {
    wil::make_cotaskmem_string_nothrow((__int64)&pv, v17);
    v18 = pv;
    if ( pv )
    {
      pv = 0LL;
      *a2 = v18;
      v13 = 0;
    }
    else
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (__int64)"internal\\shell\\private\\inc\\EdpHelpers.h",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v13 = 0;
  }
LABEL_19:
  if ( v23 )
    EdpFreeContext(v23);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return v13;
}
