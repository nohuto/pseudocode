/*
 * XREFs of IndicateAnalysisDropAudit @ 0x1C013E9B8
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x1C014EF90 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     LayerHasFqbn @ 0x1C00C0DE0 (LayerHasFqbn.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C013E0A4 (AleGetEnterpriseIdAndPolicyFlags.c)
 *     GetApplicationIdField @ 0x1C013E328 (GetApplicationIdField.c)
 *     GetSecurityAttributeFqbnValueField @ 0x1C013E554 (GetSecurityAttributeFqbnValueField.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C019E090 (EdpAuditLogApplicationLearningNetwork.c)
 */

void __fastcall IndicateAnalysisDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  int EnterpriseIdAndPolicyFlags; // eax
  PVOID v7; // rbx
  __int16 v8; // cx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  v5 = 0LL;
  EnterpriseIdAndPolicyFlags = AleGetEnterpriseIdAndPolicyFlags(*(_QWORD *)(a3 + 560), &P);
  v7 = P;
  if ( !EnterpriseIdAndPolicyFlags )
    v5 = *((_QWORD *)P + 1);
  if ( LayerHasFqbn(a1)
    && (v9 = *(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)GetSecurityAttributeFqbnValueField(v8), *(_DWORD *)v9 == 12)
    && (v10 = *(_QWORD *)(v9 + 8), *(_DWORD *)v10)
    && (v11 = *(_QWORD *)(v10 + 8) + 8LL) != 0
    || LayerHasFqbn(a1)
    && (v12 = *(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)GetApplicationIdField(), *(_DWORD *)v12 == 12)
    && (v13 = *(_QWORD *)(v12 + 8), *(_DWORD *)v13)
    && (v11 = *(_QWORD *)(v13 + 8)) != 0 )
  {
    EdpAuditLogApplicationLearningNetwork(qword_1C01E1400, v11, v5);
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
}
