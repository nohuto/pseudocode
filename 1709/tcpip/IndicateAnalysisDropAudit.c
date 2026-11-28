/*
 * XREFs of IndicateAnalysisDropAudit @ 0x1C0148594
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x1C0159160 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C0147BD4 (AleGetEnterpriseIdAndPolicyFlags.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01AF700 (EdpAuditLogApplicationLearningNetwork.c)
 *     SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1C01B1030 (SrpGetAppUniqueIdFromTokenAccessInfo.c)
 */

void IndicateAnalysisDropAudit(__int16 a1, void *a2, __int64 a3, ...)
{
  __int64 v3; // rsi
  PVOID v4; // rbx
  int EnterpriseIdAndPolicyFlags; // eax
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  const char *v8; // rdx
  int AppUniqueIdFromTokenAccessInfo; // eax
  __int64 v10; // rcx
  __int16 v11; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  PVOID v13; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, PVOID);
  P = a2;
  v11 = a1;
  v3 = *(_QWORD *)(a3 + 560);
  P = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  EnterpriseIdAndPolicyFlags = AleGetEnterpriseIdAndPolicyFlags(v3, &P);
  v7 = P;
  if ( EnterpriseIdAndPolicyFlags )
  {
    v8 = "AleGetEnterpriseIdAndPolicyFlags";
LABEL_7:
    WfpReportSysErrorAsNtStatus(v6, (int)v8, EnterpriseIdAndPolicyFlags);
    goto LABEL_8;
  }
  AppUniqueIdFromTokenAccessInfo = SrpGetAppUniqueIdFromTokenAccessInfo(
                                     *(_QWORD *)(v3 + 496) + 104LL,
                                     (PVOID *)va,
                                     &v11);
  if ( AppUniqueIdFromTokenAccessInfo )
  {
    WfpReportSysErrorAsNtStatus(v10, (int)"SrpGetAppUniqueIdFromTokenAccessInfo", AppUniqueIdFromTokenAccessInfo);
    v4 = v13;
    goto LABEL_8;
  }
  v4 = v13;
  EnterpriseIdAndPolicyFlags = EdpAuditLogApplicationLearningNetwork(qword_1C01F3360, *((_QWORD *)v13 + 1), v7[1]);
  if ( EnterpriseIdAndPolicyFlags )
  {
    v8 = "EdpAuditLogApplicationLearningNetworkEx";
    goto LABEL_7;
  }
LABEL_8:
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
}
