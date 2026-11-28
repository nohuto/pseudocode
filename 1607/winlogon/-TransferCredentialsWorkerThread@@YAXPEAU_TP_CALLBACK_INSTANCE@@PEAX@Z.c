/*
 * XREFs of ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400011D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140007380 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400074B0 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

void __fastcall TransferCredentialsWorkerThread(PTP_CALLBACK_INSTANCE a1, _LUID *a2)
{
  unsigned int NegotiatePackage; // eax
  NTSTATUS v4; // eax
  void *v5; // rcx
  CMachine *v6; // rcx
  __int64 v7; // rdx
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-9h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-5h] BYREF
  HANDLE LsaHandle; // [rsp+48h] [rbp-1h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp+7h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+58h] [rbp+Fh] BYREF
  _LUID *v13; // [rsp+60h] [rbp+17h] BYREF
  _LUID DestinationLuid; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]

  ProtocolStatus = 0;
  ProtocolReturnBuffer = 0LL;
  LsaHandle = 0LL;
  v13 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  NegotiatePackage = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
  if ( NegotiatePackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v7 = 13LL;
LABEL_24:
    WPP_SF_D(*((_QWORD *)v6 + 2), v7, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, NegotiatePackage);
    goto LABEL_13;
  }
  NegotiatePackage = CGlobalStore::GetNegotiatePackage(xGlobalContext, &AuthenticationPackage);
  if ( NegotiatePackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v7 = 14LL;
    goto LABEL_24;
  }
  DestinationLuid.HighPart = 0;
  DestinationLuid.LowPart = 1026;
  v15 = 0LL;
  v16 = 0LL;
  RtlCopyLuid((PLUID)&DestinationLuid.HighPart, a2);
  HIDWORD(v15) = *((_DWORD *)qword_14008F958 + 32);
  LODWORD(v16) = *((_DWORD *)qword_14008F958 + 33);
  v4 = LsaCallAuthenticationPackage(
         LsaHandle,
         AuthenticationPackage,
         &DestinationLuid,
         0x18u,
         &ProtocolReturnBuffer,
         &ReturnBufferLength,
         &ProtocolStatus);
  if ( v4 < 0 || ProtocolStatus < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        15LL,
        &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
        (unsigned int)v4,
        ProtocolStatus);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
LABEL_13:
  v5 = (void *)a2[1];
  if ( v5 )
    NtClose(v5);
  UHHeapFree(&v13);
}
