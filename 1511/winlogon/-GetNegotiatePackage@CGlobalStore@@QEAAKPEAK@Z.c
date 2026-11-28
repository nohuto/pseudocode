/*
 * XREFs of ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140005420
 * Callers:
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140003B00 (-TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140005BB8 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140005DE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EEA0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040C90 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x1400050D0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140005550 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall CGlobalStore::GetNegotiatePackage(CGlobalStore *this, unsigned int *a2)
{
  ULONG v4; // edi
  int v5; // eax
  CMachine *v6; // rcx
  __int64 v7; // rdx
  _STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  HANDLE LsaHandle; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  LsaHandle = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 116) & 1) != 0 )
    goto LABEL_14;
  v4 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
  if ( v4 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v7 = 13LL;
LABEL_10:
    WPP_SF_D(*((_QWORD *)v6 + 2), v7, &WPP_1d18d3fcc0a22320c94acd741647df1e_Traceguids, v4);
    goto LABEL_14;
  }
  RtlInitString(&DestinationString, "Negotiate");
  v5 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 20);
  if ( v5 >= 0 )
  {
    CGlobalStore::GetMsv10Package(this, (unsigned int *)&LsaHandle);
    goto LABEL_14;
  }
  v4 = RtlNtStatusToDosError(v5);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 14LL;
    goto LABEL_10;
  }
LABEL_14:
  if ( !v4 )
  {
    *((_DWORD *)this + 29) |= 1u;
    *a2 = *((_DWORD *)this + 20);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v4;
}
