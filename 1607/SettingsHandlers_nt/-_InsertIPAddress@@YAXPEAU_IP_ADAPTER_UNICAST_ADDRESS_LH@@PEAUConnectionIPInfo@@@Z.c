/*
 * XREFs of ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800B428C
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800B0EE0 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800B0974 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1800B4874 (IN6_IS_ADDR_LOOPBACK.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1800B48B4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _InsertIPAddress(struct _IP_ADAPTER_UNICAST_ADDRESS_LH *a1, struct ConnectionIPInfo *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  LPSOCKADDR lpSockaddr; // r10
  const struct in_addr *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9
  signed int v12; // eax
  bool v13; // sf
  unsigned int v14; // ecx
  __int64 v15; // r14
  char v16; // al
  int v17; // edx
  CHAR *v18; // r14
  const IN6_ADDR *v19; // rcx
  const struct in6_addr *v20; // rcx
  __int64 v21; // r10
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r9
  signed int LastError; // eax
  bool v26; // sf
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  PULONG v36; // [rsp+20h] [rbp-118h]
  PULONG v37; // [rsp+20h] [rbp-118h]
  STRSAFE_LPWSTR v38; // [rsp+30h] [rbp-108h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-100h]
  ULONG AddressStringLength; // [rsp+40h] [rbp-F8h] BYREF
  DWORD v41; // [rsp+44h] [rbp-F4h] BYREF
  int TlsValue; // [rsp+48h] [rbp-F0h] BYREF
  int v43; // [rsp+50h] [rbp-E8h] BYREF
  int v44; // [rsp+54h] [rbp-E4h] BYREF
  int v45; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-D8h]
  int *v47; // [rsp+68h] [rbp-D0h]
  WCHAR AddressString[72]; // [rsp+70h] [rbp-C8h] BYREF

  v46 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v41 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v41 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v47 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      &asc_180391BB0[v6]);
  }
  lpSockaddr = a1->Address.lpSockaddr;
  if ( !lpSockaddr )
    goto LABEL_56;
  AddressString[0] = 0;
  AddressStringLength = 65;
  if ( lpSockaddr->sa_family != 2 || a1->SuffixOrigin == NlsoLinkLayerAddress )
  {
    if ( lpSockaddr->sa_family == 23 )
    {
      v18 = &lpSockaddr->sa_data[6];
      if ( !IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)&lpSockaddr->sa_data[6])
        && !IN6_IS_ADDR_UNSPECIFIED(v19)
        && !RtlIpv6AddressToStringExW(v20, *(_DWORD *)(v21 + 24), 0, AddressString, &AddressStringLength) )
      {
        v24 = -1LL;
        do
          ++v24;
        while ( AddressString[v24] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                    v23,
                    v22,
                    (const unsigned __int16 *)AddressString,
                    v24,
                    (__int64)v37,
                    &v38) >= 0 )
        {
          if ( *v18 == -2 )
          {
            if ( (v18[1] & 0xC0) == 0x80 )
            {
              *((_QWORD *)a2 + 48) = v38;
              goto LABEL_56;
            }
            if ( *v18 == -2 && (v18[1] & 0xC0) == 0xC0 )
            {
              *((_QWORD *)a2 + 49) = v38;
              goto LABEL_56;
            }
          }
          if ( a1->SuffixOrigin == NlsoRandom )
          {
            try
            {
              ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
                (__int64 *)a2 + 12,
                (__int64)&v38);
            }
            catch ( ATL::CAtlException v44 )
            {
              if ( v44 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                v32 = (unsigned int)(5 * (*p_TlsValue + 1));
                if ( (unsigned int)v32 > 0x1E1 )
                  v33 = 0LL;
                else
                  v33 = 479 - v32;
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  37,
                  (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
                  (unsigned int)&asc_180391BB0[v33],
                  v44);
              }
              CoTaskMemFree(v38);
              Value = p_TlsValue;
              goto LABEL_56;
            }
          }
          else
          {
            try
            {
              ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
                (__int64 *)a2 + 6,
                (__int64)&v38);
            }
            catch ( ATL::CAtlException v45 )
            {
              if ( v45 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                v34 = (unsigned int)(5 * (*p_TlsValue + 1));
                if ( (unsigned int)v34 > 0x1E1 )
                  v35 = 0LL;
                else
                  v35 = 479 - v34;
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  38,
                  (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
                  (unsigned int)&asc_180391BB0[v35],
                  v45);
              }
              CoTaskMemFree(v38);
              Value = p_TlsValue;
              goto LABEL_56;
            }
          }
          goto LABEL_56;
        }
        LastError = GetLastError();
        v26 = LastError < 0;
        if ( LastError > 0 )
          v26 = 1;
        if ( v26 )
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
            goto LABEL_62;
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            v27 = 5 * (*Value + 1);
            if ( v27 > 0x1E1 )
              v15 = 0LL;
            else
              v15 = 479LL - v27;
            v16 = GetLastError();
            v17 = 39;
LABEL_31:
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              v17,
              (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
              (unsigned int)&asc_180391BB0[v15],
              v16);
          }
        }
      }
    }
  }
  else
  {
    v8 = (const struct in_addr *)&lpSockaddr->sa_data[2];
    if ( lpSockaddr->sa_data[2] != 127
      && *(_DWORD *)v8
      && !RtlIpv4AddressToStringExW(v8, 0, AddressString, &AddressStringLength) )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( AddressString[v11] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                  v10,
                  v9,
                  (const unsigned __int16 *)AddressString,
                  v11,
                  (__int64)v36,
                  &v38) >= 0 )
      {
        try
        {
          ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((__int64 *)a2, (__int64)&v38);
        }
        catch ( ATL::CAtlException v43 )
        {
          if ( v43 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            v30 = (unsigned int)(5 * (*p_TlsValue + 1));
            if ( (unsigned int)v30 > 0x1E1 )
              v31 = 0LL;
            else
              v31 = 479 - v30;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              35,
              (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
              (unsigned int)&asc_180391BB0[v31],
              v43);
          }
          CoTaskMemFree(v38);
          Value = p_TlsValue;
          goto LABEL_56;
        }
        goto LABEL_56;
      }
      v12 = GetLastError();
      v13 = v12 < 0;
      if ( v12 > 0 )
        v13 = 1;
      if ( !v13 )
        goto LABEL_56;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_62;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_56;
      v14 = 5 * (*Value + 1);
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      v16 = GetLastError();
      v17 = 36;
      goto LABEL_31;
    }
  }
LABEL_56:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x28u,
      &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      &asc_180391BB0[v29]);
  }
LABEL_62:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v41);
}
