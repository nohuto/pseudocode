/*
 * XREFs of sub_180592C20 @ 0x180592C20
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805935C0 (-Run@-$CTaskWrapper@V_lambda_f624ee5e13ce1d64015797b4acf68dae_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUEDP_ENTERPRISE_CONTEXT_@@P6AXPEAU1@@Z$1?EdpUtilFreeEnterpriseContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUEDP_ENTERPRISE_CONTEXT_@@XZ @ 0x180592BD0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUEDP_ENTERPRISE_CONTEXT_@@P6AXPEAU1@@Z.c)
 */

__int64 __fastcall sub_180592C20(__int64 a1)
{
  __int64 *v2; // rax
  int EnterpriseContextFromEnterpriseId; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbp
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi
  _QWORD *v10; // r14
  DWORD CurrentProcessId; // eax
  __int64 v12; // rdx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v16; // [rsp+90h] [rbp+8h] BYREF

  v16 = 0LL;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_ENTERPRISE_CONTEXT_ *,void (*)(EDP_ENTERPRISE_CONTEXT_ *),&void EdpUtilFreeEnterpriseContext(EDP_ENTERPRISE_CONTEXT_ *),wistd::integral_constant<unsigned __int64,0>,EDP_ENTERPRISE_CONTEXT_ *,0,std::nullptr_t>>>::operator&(&v16);
  EnterpriseContextFromEnterpriseId = EdpUtilCreateEnterpriseContextFromEnterpriseId(**(_QWORD **)a1, v2);
  v4 = EnterpriseContextFromEnterpriseId;
  if ( EnterpriseContextFromEnterpriseId < 0 )
  {
    v5 = 286LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\lib\\edphelpers.cpp",
      (const char *)(unsigned int)EnterpriseContextFromEnterpriseId);
    goto LABEL_7;
  }
  RtlInitUnicodeString(&DestinationString, **(PCWSTR **)(a1 + 8));
  v6 = v16;
  v7 = *(_QWORD **)(a1 + 40);
  v8 = *(_QWORD **)(a1 + 32);
  v9 = *(_QWORD **)(a1 + 24);
  v10 = *(_QWORD **)(a1 + 16);
  CurrentProcessId = GetCurrentProcessId();
  EnterpriseContextFromEnterpriseId = EdpUtilQueryPolicy(
                                        v6,
                                        &DestinationString,
                                        1LL,
                                        3LL,
                                        1,
                                        CurrentProcessId,
                                        *v10,
                                        *v9,
                                        *v8,
                                        *v7,
                                        *(_QWORD *)(a1 + 48));
  v4 = EnterpriseContextFromEnterpriseId;
  if ( EnterpriseContextFromEnterpriseId < 0 )
  {
    v5 = 301LL;
    goto LABEL_5;
  }
  v4 = 0;
LABEL_7:
  if ( v16 )
    EdpUtilFreeEnterpriseContext(v16, v12);
  return v4;
}
