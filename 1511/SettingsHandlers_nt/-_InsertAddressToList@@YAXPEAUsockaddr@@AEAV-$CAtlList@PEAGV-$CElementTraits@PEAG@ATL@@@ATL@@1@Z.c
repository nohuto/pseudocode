/*
 * XREFs of ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x1800A787C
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
void __fastcall _InsertAddressToList(__int64 a1, __int64 *a2, __int64 *a3)
{
  int *Value; // rdi
  unsigned int v6; // ecx
  __int64 v7; // rcx
  const struct in_addr *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9
  signed int LastError; // eax
  bool v13; // sf
  unsigned int v14; // ecx
  __int64 v15; // r14
  signed int v16; // eax
  USHORT v17; // dx
  const IN6_ADDR *v18; // rcx
  const struct in6_addr *v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r9
  signed int v23; // eax
  bool v24; // sf
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // [rsp+20h] [rbp-138h]
  int v33; // [rsp+20h] [rbp-138h]
  PULONG v34; // [rsp+20h] [rbp-138h]
  PULONG v35; // [rsp+20h] [rbp-138h]
  PULONG v36; // [rsp+20h] [rbp-138h]
  DWORD v37; // [rsp+30h] [rbp-128h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-120h]
  STRSAFE_LPWSTR v39; // [rsp+40h] [rbp-118h] BYREF
  ULONG AddressStringLength; // [rsp+48h] [rbp-110h] BYREF
  int TlsValue; // [rsp+50h] [rbp-108h] BYREF
  __int64 *v42; // [rsp+58h] [rbp-100h]
  int v43; // [rsp+60h] [rbp-F8h] BYREF
  int v44; // [rsp+64h] [rbp-F4h] BYREF
  __int64 v45; // [rsp+68h] [rbp-F0h]
  int *v46; // [rsp+70h] [rbp-E8h]
  WCHAR AddressString[72]; // [rsp+80h] [rbp-D8h] BYREF

  v45 = -2LL;
  v42 = a3;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v37 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v37 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v46 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x29u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v7]);
  }
  AddressString[0] = 0;
  AddressStringLength = 65;
  if ( *(_WORD *)a1 == 2 )
  {
    v8 = (const struct in_addr *)(a1 + 4);
    if ( *(_BYTE *)(a1 + 4) != 127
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
                  (__int64)v34,
                  &v39) >= 0 )
      {
        try
        {
          ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(a2, (__int64)&v39);
        }
        catch ( ATL::CAtlException v43 )
        {
          if ( v43 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            v28 = (unsigned int)(5 * (*p_TlsValue + 1));
            if ( (unsigned int)v28 > 0x1E1 )
              v29 = 0LL;
            else
              v29 = 479 - v28;
            v33 = v43;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Au,
              &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
              &asc_180300E90[v29],
              v33);
          }
          CoTaskMemFree(v39);
          Value = p_TlsValue;
          goto LABEL_51;
        }
        goto LABEL_51;
      }
      LastError = GetLastError();
      v13 = LastError < 0;
      if ( LastError > 0 )
        v13 = 1;
      if ( !v13 )
        goto LABEL_51;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_57;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_51;
      v14 = 5 * (*Value + 1);
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      v16 = GetLastError();
      if ( v16 > 0 )
        v16 = (unsigned __int16)v16 | 0x80070000;
      v17 = 43;
      goto LABEL_50;
    }
  }
  else if ( *(_WORD *)a1 == 23
         && !IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(a1 + 8))
         && !IN6_IS_ADDR_UNSPECIFIED(v18)
         && !RtlIpv6AddressToStringExW(v19, *(_DWORD *)(a1 + 24), 0, AddressString, &AddressStringLength) )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( AddressString[v22] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                v21,
                v20,
                (const unsigned __int16 *)AddressString,
                v22,
                (__int64)v36,
                &v39) >= 0 )
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(v42, (__int64)&v39);
      }
      catch ( ATL::CAtlException v44 )
      {
        if ( v44 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v30 = (unsigned int)(5 * (*p_TlsValue + 1));
          if ( (unsigned int)v30 > 0x1E1 )
            v31 = 0LL;
          else
            v31 = 479 - v30;
          v32 = v44;
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Cu,
            &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
            &asc_180300E90[v31],
            v32);
        }
        CoTaskMemFree(v39);
        Value = p_TlsValue;
        goto LABEL_51;
      }
      goto LABEL_51;
    }
    v23 = GetLastError();
    v24 = v23 < 0;
    if ( v23 > 0 )
      v24 = 1;
    if ( v24 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_57;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v25 = 5 * (*Value + 1);
        if ( v25 > 0x1E1 )
          v15 = 0LL;
        else
          v15 = 479LL - v25;
        v16 = GetLastError();
        if ( v16 > 0 )
          v16 = (unsigned __int16)v16 | 0x80070000;
        v17 = 45;
LABEL_50:
        LODWORD(v35) = v16;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v17,
          &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
          &asc_180300E90[v15],
          v35);
      }
    }
  }
LABEL_51:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v26 = 5 * *Value;
    if ( v26 > 0x1E1 )
      v27 = 0LL;
    else
      v27 = 479LL - v26;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Eu,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v27]);
  }
LABEL_57:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v37);
}
