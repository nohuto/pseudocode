/*
 * XREFs of ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B1A48
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A83E4 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_s_guid_ @ 0x1800B48F0 (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     WpFreeProfile @ 0x1802B9070 (WpFreeProfile.c)
 *     WpParseProfileXml @ 0x1802B92D0 (WpParseProfileXml.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetEAPAuthName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int *Value; // rdi
  char v5; // r12
  signed int v6; // eax
  signed int v7; // ebx
  signed int v8; // eax
  signed int Profile; // eax
  int v10; // eax
  void *v11; // r13
  __int64 v12; // rax
  __int64 v13; // r14
  signed int Methods; // eax
  EAP_METHOD_INFO *pEapMethods; // rsi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  const unsigned __int16 *pwszFriendlyName; // r8
  unsigned __int64 v20; // r9
  unsigned int v21; // edx
  __int64 v22; // r15
  PDWORD pdwDataSize; // [rsp+28h] [rbp-59h]
  EAP_ERROR *ppEapError; // [rsp+48h] [rbp-39h] BYREF
  LPWSTR pstrProfileXml; // [rsp+50h] [rbp-31h] BYREF
  PVOID pMemory; // [rsp+58h] [rbp-29h] BYREF
  HANDLE phClientHandle; // [rsp+60h] [rbp-21h] BYREF
  int TlsValue; // [rsp+68h] [rbp-19h] BYREF
  EAP_METHOD_INFO_ARRAY pEapMethodInfoArray; // [rsp+70h] [rbp-11h] BYREF
  DWORD v31; // [rsp+80h] [rbp-1h] BYREF
  DWORD pdwGrantedAccess; // [rsp+84h] [rbp+3h] BYREF
  DWORD pdwFlags; // [rsp+88h] [rbp+7h] BYREF
  __int64 v34; // [rsp+90h] [rbp+Fh]
  int *v35; // [rsp+98h] [rbp+17h]
  DWORD v37; // [rsp+F8h] [rbp+77h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+100h] [rbp+7Fh] BYREF

  v34 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v37 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v37 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v35 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a1);
  *a2 = 0LL;
  v5 = 0;
  v6 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, &phClientHandle);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v8 = WlanQueryInterface(phClientHandle, a1, wlan_intf_opcode_current_connection, 0LL, &v31, &pMemory, 0LL);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
    {
      pstrProfileXml = 0LL;
      *((_WORD *)pMemory + 259) = 0;
      Profile = WlanGetProfile(
                  phClientHandle,
                  a1,
                  (LPCWSTR)pMemory + 4,
                  0LL,
                  &pstrProfileXml,
                  &pdwFlags,
                  &pdwGrantedAccess);
      v7 = Profile;
      if ( Profile > 0 )
        v7 = (unsigned __int16)Profile | 0x80070000;
      if ( v7 >= 0 )
      {
        *(_QWORD *)&pEapMethodInfoArray.dwNumberOfMethods = 0LL;
        v10 = WpParseProfileXml((unsigned __int16 *)pstrProfileXml);
        if ( v10 )
        {
          if ( v10 > 0 )
            v7 = (unsigned __int16)v10 | 0x80070000;
          else
            v7 = v10;
        }
        else
        {
          ppEapError = 0LL;
          v11 = *(void **)&pEapMethodInfoArray.dwNumberOfMethods;
          v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&pEapMethodInfoArray.dwNumberOfMethods + 552LL) + 32LL)
                          + 416LL);
          if ( *(_DWORD *)(v12 + 32) )
          {
            v13 = *(_QWORD *)(v12 + 48) + *(unsigned int *)(*(_QWORD *)(v12 + 48) + 64LL);
            Methods = EapHostPeerGetMethods(&pEapMethodInfoArray, &ppEapError);
            if ( Methods )
            {
              if ( Methods > 0 )
                v7 = (unsigned __int16)Methods | 0x80070000;
              else
                v7 = Methods;
            }
            else
            {
              pEapMethods = pEapMethodInfoArray.pEapMethods;
              v16 = 0LL;
              if ( pEapMethodInfoArray.dwNumberOfMethods )
              {
                while ( 1 )
                {
                  v17 = 6 * v16;
                  if ( pEapMethodInfoArray.pEapMethods[v16].eaptype.eapType.type == *(_BYTE *)(v13 + 4)
                    && pEapMethodInfoArray.pEapMethods[v16].eaptype.eapType.dwVendorId == *(_DWORD *)(v13 + 8)
                    && pEapMethodInfoArray.pEapMethods[v16].eaptype.dwAuthorId == *(_DWORD *)(v13 + 16) )
                  {
                    break;
                  }
                  v16 = (unsigned int)(v16 + 1);
                  if ( (unsigned int)v16 >= pEapMethodInfoArray.dwNumberOfMethods )
                    goto LABEL_29;
                }
                v18 = v16;
                pwszFriendlyName = (const unsigned __int16 *)pEapMethodInfoArray.pEapMethods[v18].pwszFriendlyName;
                v20 = -1LL;
                do
                  ++v20;
                while ( pwszFriendlyName[v20] );
                _AllocStringWorker<CTCoAllocPolicy>(v18 * 6, v17, pwszFriendlyName, v20, (__int64)pdwDataSize, a2);
                v5 = 1;
              }
LABEL_29:
              if ( pEapMethods )
                EapHostPeerFreeMemory(&pEapMethods->eaptype.eapType.type);
              if ( !v5 )
                v7 = -2147024894;
            }
            if ( ppEapError )
              EapHostPeerFreeErrorMemory(ppEapError);
          }
          else
          {
            v7 = -2147024809;
          }
          WpFreeProfile(v11);
        }
        WlanFreeMemory(pstrProfileXml);
      }
      WlanFreeMemory(pMemory);
    }
    WlanCloseHandle(phClientHandle, 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      67,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v22],
      v7);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v37);
  return (unsigned int)v7;
}
