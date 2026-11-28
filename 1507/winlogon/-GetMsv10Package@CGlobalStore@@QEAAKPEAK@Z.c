/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140015DB0
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140006C10 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140009280 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400097B0 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400093B0 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  unsigned int v4; // edi
  int v5; // r14d
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rax
  int v11; // r14d
  CMachine *v12; // rcx
  __int64 v13; // rdx
  _BYTE v15[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-94h]
  int v17; // [rsp+48h] [rbp-90h]
  int v18; // [rsp+4Ch] [rbp-8Ch]
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp-88h] BYREF
  HANDLE LsaHandle[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v21; // [rsp+68h] [rbp-70h] BYREF
  PVOID Buffer; // [rsp+70h] [rbp-68h] BYREF
  ULONG ReturnBufferLength; // [rsp+78h] [rbp-60h] BYREF
  unsigned int *v24; // [rsp+80h] [rbp-58h]
  _STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+98h] [rbp-40h] BYREF

  LsaHandle[1] = this;
  v24 = a2;
  v4 = 0;
  v16 = 0;
  v15[0] = 0;
  LsaHandle[0] = 0LL;
  v17 = 0;
  v5 = 0;
  v18 = 0;
  v21 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 116) & 2) != 0 )
    goto LABEL_37;
  v4 = CGlobalStore::GetLsaHandle(this, LsaHandle);
  v16 = v4;
  if ( v4 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v13 = 15LL;
LABEL_36:
    WPP_SF_D(*((_QWORD *)v12 + 2), v13, &WPP_1d18d3fcc0a22320c94acd741647df1e_Traceguids, v4);
    goto LABEL_37;
  }
  RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
  v6 = LsaLookupAuthenticationPackage(LsaHandle[0], &DestinationString, (PULONG)this + 21);
  if ( v6 < 0 )
  {
    v4 = RtlNtStatusToDosError(v6);
    v16 = v4;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v13 = 16LL;
    goto LABEL_36;
  }
  if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent(v8, v7)
    || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v15) )
  {
    v15[0] = 0;
  }
  if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_ALLOW_BLANK_PASSWORD, &v21) )
  {
    if ( *(_WORD *)v21 == 1 )
    {
      v5 = *(_DWORD *)(v21 + 8);
      v18 = v5;
    }
    WinStationFreePropertyValue();
  }
  v9 = 32;
  v17 = 32;
  v10 = *((_QWORD *)this + 32);
  if ( v10 && (*(_DWORD *)(v10 + 232) || *(_DWORD *)(v10 + 148) == 3) )
    goto LABEL_13;
  if ( MEMORY[0x7FFE02D8] == NtCurrentPeb()->SessionId && !v15[0] || v5 )
  {
    v4 = v16;
LABEL_13:
    v9 = 35;
    v17 = 35;
    goto LABEL_14;
  }
  v4 = v16;
LABEL_14:
  Buffer = 0LL;
  ProtocolStatus = 0;
  ProtocolSubmitBuffer[2] = 0;
  ProtocolSubmitBuffer[0] = 12;
  ProtocolSubmitBuffer[1] = v9;
  v11 = LsaCallAuthenticationPackage(
          *((HANDLE *)this + 8),
          *((_DWORD *)this + 21),
          ProtocolSubmitBuffer,
          0xCu,
          &Buffer,
          &ReturnBufferLength,
          &ProtocolStatus);
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  if ( v11 >= 0 )
  {
    *((_DWORD *)this + 23) = v9;
    goto LABEL_37;
  }
  v4 = RtlNtStatusToDosError(v11);
  v16 = v4;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v13 = 17LL;
    goto LABEL_36;
  }
LABEL_37:
  if ( !v4 )
  {
    *((_DWORD *)this + 29) |= 2u;
    *a2 = *((_DWORD *)this + 21);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v4;
}
