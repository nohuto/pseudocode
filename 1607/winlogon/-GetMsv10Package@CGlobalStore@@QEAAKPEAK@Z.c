/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140007030
 * Callers:
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140007380 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140007A70 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140019840 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400074B0 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  ULONG v4; // edi
  int v5; // r14d
  int v6; // eax
  int v7; // esi
  __int64 v8; // rax
  int v9; // r14d
  CMachine *v10; // rcx
  __int64 v11; // rdx
  _BYTE v13[4]; // [rsp+40h] [rbp-98h] BYREF
  ULONG v14; // [rsp+44h] [rbp-94h]
  int v15; // [rsp+48h] [rbp-90h]
  int v16; // [rsp+4Ch] [rbp-8Ch]
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp-88h] BYREF
  HANDLE LsaHandle; // [rsp+58h] [rbp-80h] BYREF
  __int64 v19; // [rsp+60h] [rbp-78h] BYREF
  PVOID Buffer[2]; // [rsp+68h] [rbp-70h] BYREF
  ULONG ReturnBufferLength; // [rsp+78h] [rbp-60h] BYREF
  unsigned int *v22; // [rsp+80h] [rbp-58h]
  _STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+98h] [rbp-40h] BYREF

  Buffer[1] = this;
  v22 = a2;
  v4 = 0;
  v14 = 0;
  v13[0] = 0;
  LsaHandle = 0LL;
  v15 = 0;
  v5 = 0;
  v16 = 0;
  v19 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 116) & 2) != 0 )
    goto LABEL_37;
  v4 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
  v14 = v4;
  if ( v4 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v11 = 15LL;
LABEL_36:
    WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_4ee7d52265753feda4f692263fc4f749_Traceguids, v4);
    goto LABEL_37;
  }
  RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
  v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 21);
  if ( v6 < 0 )
  {
    v4 = RtlNtStatusToDosError(v6);
    v14 = v4;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v11 = 16LL;
    goto LABEL_36;
  }
  if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent()
    || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v13) )
  {
    v13[0] = 0;
  }
  if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_ALLOW_BLANK_PASSWORD, &v19) )
  {
    if ( *(_WORD *)v19 == 1 )
    {
      v5 = *(_DWORD *)(v19 + 8);
      v16 = v5;
    }
    WinStationFreePropertyValue();
  }
  v7 = 32;
  v15 = 32;
  v8 = *((_QWORD *)this + 32);
  if ( v8 && (*(_DWORD *)(v8 + 224) || *(_DWORD *)(v8 + 148) == 3) )
    goto LABEL_13;
  if ( RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v13[0] || v5 )
  {
    v4 = v14;
LABEL_13:
    v7 = 35;
    v15 = 35;
    goto LABEL_14;
  }
  v4 = v14;
LABEL_14:
  Buffer[0] = 0LL;
  ProtocolStatus = 0;
  ProtocolSubmitBuffer[2] = 0;
  ProtocolSubmitBuffer[0] = 12;
  ProtocolSubmitBuffer[1] = v7;
  v9 = LsaCallAuthenticationPackage(
         *((HANDLE *)this + 8),
         *((_DWORD *)this + 21),
         ProtocolSubmitBuffer,
         0xCu,
         Buffer,
         &ReturnBufferLength,
         &ProtocolStatus);
  if ( Buffer[0] )
    LsaFreeReturnBuffer(Buffer[0]);
  if ( v9 >= 0 )
  {
    *((_DWORD *)this + 23) = v7;
    goto LABEL_37;
  }
  v4 = RtlNtStatusToDosError(v9);
  v14 = v4;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v11 = 17LL;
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
