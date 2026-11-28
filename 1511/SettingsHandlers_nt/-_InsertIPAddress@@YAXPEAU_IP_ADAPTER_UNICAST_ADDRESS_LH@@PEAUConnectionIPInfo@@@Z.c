/*
 * XREFs of ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800A7D50
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800A42BC (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800A3CC8 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1800A8338 (IN6_IS_ADDR_LOOPBACK.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1800A8378 (IN6_IS_ADDR_UNSPECIFIED.c)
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
  signed int v16; // eax
  USHORT v17; // dx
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
  int v36; // [rsp+20h] [rbp-118h]
  int v37; // [rsp+20h] [rbp-118h]
  int v38; // [rsp+20h] [rbp-118h]
  PULONG v39; // [rsp+20h] [rbp-118h]
  PULONG v40; // [rsp+20h] [rbp-118h]
  PULONG v41; // [rsp+20h] [rbp-118h]
  STRSAFE_LPWSTR v42; // [rsp+30h] [rbp-108h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-100h]
  DWORD v44; // [rsp+40h] [rbp-F8h] BYREF
  ULONG AddressStringLength; // [rsp+44h] [rbp-F4h] BYREF
  int TlsValue; // [rsp+48h] [rbp-F0h] BYREF
  int v47; // [rsp+50h] [rbp-E8h] BYREF
  int v48; // [rsp+54h] [rbp-E4h] BYREF
  int v49; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v50; // [rsp+60h] [rbp-D8h]
  int *v51; // [rsp+68h] [rbp-D0h]
  WCHAR AddressString[72]; // [rsp+70h] [rbp-C8h] BYREF

  v50 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v44 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v44 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v51 = Value;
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
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v6]);
  }
  lpSockaddr = a1->Address.lpSockaddr;
  if ( !lpSockaddr )
    goto LABEL_60;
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
                    (__int64)v41,
                    &v42) >= 0 )
        {
          if ( *v18 == -2 )
          {
            if ( (v18[1] & 0xC0) == 0x80 )
            {
              *((_QWORD *)a2 + 48) = v42;
              goto LABEL_60;
            }
            if ( *v18 == -2 && (v18[1] & 0xC0) == 0xC0 )
            {
              *((_QWORD *)a2 + 49) = v42;
              goto LABEL_60;
            }
          }
          if ( a1->SuffixOrigin == NlsoRandom )
          {
            try
            {
              ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
                (__int64 *)a2 + 12,
                (__int64)&v42);
            }
            catch ( ATL::CAtlException v48 )
            {
              if ( v48 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                v32 = (unsigned int)(5 * (*p_TlsValue + 1));
                if ( (unsigned int)v32 > 0x1E1 )
                  v33 = 0LL;
                else
                  v33 = 479 - v32;
                v37 = v48;
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x25u,
                  &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
                  &asc_180300E90[v33],
                  v37);
              }
              CoTaskMemFree(v42);
              Value = p_TlsValue;
              goto LABEL_60;
            }
          }
          else
          {
            try
            {
              ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
                (__int64 *)a2 + 6,
                (__int64)&v42);
            }
            catch ( ATL::CAtlException v49 )
            {
              if ( v49 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                v34 = (unsigned int)(5 * (*p_TlsValue + 1));
                if ( (unsigned int)v34 > 0x1E1 )
                  v35 = 0LL;
                else
                  v35 = 479 - v34;
                v36 = v49;
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x26u,
                  &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
                  &asc_180300E90[v35],
                  v36);
              }
              CoTaskMemFree(v42);
              Value = p_TlsValue;
              goto LABEL_60;
            }
          }
          goto LABEL_60;
        }
        LastError = GetLastError();
        v26 = LastError < 0;
        if ( LastError > 0 )
          v26 = 1;
        if ( v26 )
        {
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
            goto LABEL_66;
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            v27 = 5 * (*Value + 1);
            if ( v27 > 0x1E1 )
              v15 = 0LL;
            else
              v15 = 479LL - v27;
            v16 = GetLastError();
            if ( v16 > 0 )
              v16 = (unsigned __int16)v16 | 0x80070000;
            v17 = 39;
LABEL_33:
            LODWORD(v40) = v16;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              v17,
              &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
              &asc_180300E90[v15],
              v40);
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
                  (__int64)v39,
                  &v42) >= 0 )
      {
        try
        {
          ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((__int64 *)a2, (__int64)&v42);
        }
        catch ( ATL::CAtlException v47 )
        {
          if ( v47 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            v30 = (unsigned int)(5 * (*p_TlsValue + 1));
            if ( (unsigned int)v30 > 0x1E1 )
              v31 = 0LL;
            else
              v31 = 479 - v30;
            v38 = v47;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x23u,
              &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
              &asc_180300E90[v31],
              v38);
          }
          CoTaskMemFree(v42);
          Value = p_TlsValue;
          goto LABEL_60;
        }
        goto LABEL_60;
      }
      v12 = GetLastError();
      v13 = v12 < 0;
      if ( v12 > 0 )
        v13 = 1;
      if ( !v13 )
        goto LABEL_60;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_66;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_60;
      v14 = 5 * (*Value + 1);
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      v16 = GetLastError();
      if ( v16 > 0 )
        v16 = (unsigned __int16)v16 | 0x80070000;
      v17 = 36;
      goto LABEL_33;
    }
  }
LABEL_60:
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
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v29]);
  }
LABEL_66:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v44);
}
