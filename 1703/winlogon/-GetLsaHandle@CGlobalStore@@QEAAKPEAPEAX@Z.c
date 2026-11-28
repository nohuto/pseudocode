/*
 * XREFs of ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000FD40
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14000C170 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E4E0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x14000F8E0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000FC20 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14003D730 (-GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140040D40 (-TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A080 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall CGlobalStore::GetLsaHandle(CGlobalStore *this, void **a2)
{
  ULONG v4; // edi
  int v5; // r15d
  CSession *v6; // rcx
  int v7; // eax
  ULONG v8; // eax
  CSession *v9; // rcx
  __int64 v10; // rdx
  _STRING DestinationString; // [rsp+28h] [rbp-50h] BYREF
  BOOLEAN OldValue; // [rsp+90h] [rbp+18h] BYREF
  ULONG SecurityMode; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( *((_QWORD *)this + 8) )
    goto LABEL_26;
  v5 = RtlAdjustPrivilege(7u, 1u, 1u, &OldValue);
  if ( v5 == -1073741700 )
    v5 = RtlAdjustPrivilege(7u, 1u, 0, &OldValue);
  if ( v5 >= 0 )
    goto LABEL_5;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_39299afe6ebe3f9d1eb9f85915ffd7fc_Traceguids,
      (unsigned int)v5);
LABEL_5:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v5 < 0 )
  {
    v8 = RtlNtStatusToDosError(v5);
    v4 = v8;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 10LL;
LABEL_25:
      WPP_SF_D(*((_QWORD *)v9 + 2), v10, &WPP_0da43ef83a2f39f60d9dcc9699a6acbd_Traceguids, v8);
    }
  }
  else
  {
    if ( v6 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 4) != 0 && *((_BYTE *)v6 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v6 + 2), 11LL, &WPP_0da43ef83a2f39f60d9dcc9699a6acbd_Traceguids);
    RtlInitString(&DestinationString, "Winlogon");
    v7 = LsaRegisterLogonProcess(&DestinationString, (PHANDLE)this + 8, &SecurityMode);
    if ( v7 < 0 )
    {
      v8 = RtlNtStatusToDosError(v7);
      v4 = v8;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 12LL;
        goto LABEL_25;
      }
    }
  }
LABEL_26:
  if ( !v4 )
    *a2 = (void *)*((_QWORD *)this + 8);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v4;
}
