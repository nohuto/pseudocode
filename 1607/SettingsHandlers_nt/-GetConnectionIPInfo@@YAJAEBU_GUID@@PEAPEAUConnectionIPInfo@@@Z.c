/*
 * XREFs of ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800B0EE0
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180097E00 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A83E4 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0ConnectionIPInfo@@QEAA@XZ @ 0x1800B07D4 (--0ConnectionIPInfo@@QEAA@XZ.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800B0974 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x1800B34B8 (-_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z.c)
 *     ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x1800B3DCC (-_InsertAddressToList@@YAXPEAUsockaddr@@AEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@1@Z.c)
 *     ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800B428C (-_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z.c)
 *     WPP_SF_s_guid_ @ 0x1800B48F0 (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetConnectionIPInfo(const struct _GUID *a1, struct ConnectionIPInfo **a2)
{
  int *Value; // r12
  int *v5; // rbx
  signed int LastError; // eax
  signed int AdapterAdressList; // esi
  unsigned __int8 *i; // r15
  ConnectionIPInfo *v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  ConnectionIPInfo *v12; // r14
  struct _IP_ADAPTER_UNICAST_ADDRESS_LH *j; // r13
  __int64 k; // r13
  __int64 m; // r13
  const unsigned __int16 *v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  _QWORD *n; // r13
  unsigned __int64 v21; // r9
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  unsigned int ii; // r13d
  unsigned __int64 v25; // rax
  unsigned int v26; // edx
  __int64 v27; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  size_t MaxCountInBytes; // [rsp+20h] [rbp-178h]
  size_t MaxCountInBytesa; // [rsp+20h] [rbp-178h]
  size_t MaxCountInBytesb; // [rsp+20h] [rbp-178h]
  DWORD v34; // [rsp+30h] [rbp-168h] BYREF
  size_t PtNumOfCharConverted; // [rsp+38h] [rbp-160h] BYREF
  signed int v36; // [rsp+40h] [rbp-158h]
  STRSAFE_LPWSTR v37; // [rsp+48h] [rbp-150h] BYREF
  int *p_TlsValue; // [rsp+50h] [rbp-148h]
  LPVOID pv; // [rsp+58h] [rbp-140h] BYREF
  int TlsValue; // [rsp+60h] [rbp-138h] BYREF
  unsigned __int8 *v41; // [rsp+68h] [rbp-130h]
  ConnectionIPInfo *v42; // [rsp+70h] [rbp-128h]
  struct ConnectionIPInfo **v43; // [rsp+78h] [rbp-120h]
  int v44; // [rsp+80h] [rbp-118h] BYREF
  int *v45; // [rsp+88h] [rbp-110h]
  struct ConnectionIPInfo **v46; // [rsp+90h] [rbp-108h]
  __int64 v47; // [rsp+98h] [rbp-100h]
  size_t Buffer; // [rsp+A0h] [rbp-F8h] BYREF
  unsigned __int16 v49[4]; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-E8h]
  __int64 v51; // [rsp+B8h] [rbp-E0h]
  char v52; // [rsp+C0h] [rbp-D8h]
  char Dst[48]; // [rsp+E0h] [rbp-B8h] BYREF
  OLECHAR sz[40]; // [rsp+110h] [rbp-88h] BYREF

  v47 = -2LL;
  v43 = a2;
  v46 = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v34 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v34 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = Value;
  v45 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a1);
  *a2 = 0LL;
  if ( StringFromGUID2(a1, sz, 39) )
  {
    PtNumOfCharConverted = 0LL;
    if ( !wcstombs_s(&PtNumOfCharConverted, Dst, 0x27uLL, (const wchar_t *)sz, 0x26uLL) )
      goto LABEL_13;
  }
  LastError = GetLastError();
  AdapterAdressList = LastError;
  if ( LastError > 0 )
    AdapterAdressList = (unsigned __int16)LastError | 0x80070000;
  if ( AdapterAdressList >= 0 )
  {
LABEL_13:
    pv = 0LL;
    AdapterAdressList = _GetAdapterAdressList((struct _IP_ADAPTER_ADDRESSES_LH **)&pv);
    v36 = AdapterAdressList;
    if ( AdapterAdressList >= 0 && pv )
    {
      for ( i = (unsigned __int8 *)pv; ; i = (unsigned __int8 *)*((_QWORD *)i + 1) )
      {
        v41 = i;
        if ( !i )
          break;
        if ( !strncmp(Dst, *((const char **)i + 2), 0x27uLL) )
        {
          v9 = (ConnectionIPInfo *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v9 )
            v12 = ConnectionIPInfo::ConnectionIPInfo(v9);
          else
            v12 = 0LL;
          v42 = v12;
          if ( v12 )
          {
            *((_QWORD *)v12 + 52) = 0LL;
            *((_QWORD *)v12 + 51) = 0LL;
            *((_QWORD *)v12 + 50) = 0LL;
            *((_QWORD *)v12 + 48) = 0LL;
            *((_QWORD *)v12 + 49) = 0LL;
            for ( j = (struct _IP_ADAPTER_UNICAST_ADDRESS_LH *)*((_QWORD *)i + 3); j; j = j->Next )
              _InsertIPAddress(j, v12);
            for ( k = *((_QWORD *)i + 6); k; k = *(_QWORD *)(k + 8) )
            {
              v11 = *(_QWORD *)(k + 16);
              if ( v11 )
                _InsertAddressToList(v11, (char *)v12 + 240, (char *)v12 + 288);
            }
            for ( m = *((_QWORD *)i + 26); m; m = *(_QWORD *)(m + 8) )
            {
              v11 = *(_QWORD *)(m + 16);
              if ( v11 )
                _InsertAddressToList(v11, (char *)v12 + 144, (char *)v12 + 192);
            }
            v16 = (const unsigned __int16 *)*((_QWORD *)i + 7);
            v17 = -1LL;
            do
              ++v17;
            while ( v16[v17] );
            _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v16, v17, MaxCountInBytes, (STRSAFE_LPWSTR *)v12 + 50);
            for ( n = (_QWORD *)*((_QWORD *)i + 55); ; n = (_QWORD *)*n )
            {
              PtNumOfCharConverted = (size_t)n;
              v21 = -1LL;
              if ( !n )
                break;
              v37 = 0LL;
              v22 = (const unsigned __int16 *)(n + 1);
              do
                ++v21;
              while ( v22[v21] );
              _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v22, v21, MaxCountInBytesa, &v37);
              try
              {
                ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
                  (__int64 *)v12 + 42,
                  (__int64)&v37);
              }
              catch ( ATL::CAtlException v44 )
              {
                if ( v44 < 0
                  && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                {
                  v29 = (unsigned int)(5 * (*p_TlsValue + 1));
                  if ( (unsigned int)v29 > 0x1E1 )
                    v30 = 0LL;
                  else
                    v30 = 479 - v29;
                  WPP_SF_sD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    48,
                    (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
                    (unsigned int)&asc_180391BB0[v30],
                    v44);
                }
                CoTaskMemFree(v37);
                Value = p_TlsValue;
                v5 = v45;
                AdapterAdressList = v36;
                i = v41;
                v12 = v42;
                n = (_QWORD *)PtNumOfCharConverted;
                v43 = v46;
                continue;
              }
            }
            v23 = (const unsigned __int16 *)*((_QWORD *)i + 8);
            do
              ++v21;
            while ( v23[v21] );
            _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v23, v21, MaxCountInBytesa, (STRSAFE_LPWSTR *)v12 + 52);
            *(_QWORD *)v49 = 8206LL;
            v50 = 0LL;
            v51 = 0LL;
            v52 = 0;
            for ( ii = 0; ii < *((_DWORD *)i + 22); ++ii )
            {
              if ( ii )
                StringCchCatW(v49, 25LL, (size_t *)L"-");
              if ( (int)StringCchPrintfW((wchar_t *)&Buffer, 4LL, L"%02X", i[ii + 80]) >= 0 )
                StringCchCatW(v49, 25LL, &Buffer);
            }
            v25 = -1LL;
            do
              ++v25;
            while ( v49[v25] );
            _AllocStringWorker<CTCoAllocPolicy>(
              (unsigned __int64)v12 + 408,
              (__int64)v49,
              v49,
              v25,
              MaxCountInBytesb,
              (STRSAFE_LPWSTR *)v12 + 51);
            *v43 = v12;
          }
          else
          {
            AdapterAdressList = -2147024882;
          }
          goto LABEL_58;
        }
      }
    }
    AdapterAdressList = -2147024894;
LABEL_58:
    CoTaskMemFree(pv);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v26 = 5 * *Value;
    if ( v26 > 0x1E1 )
      v27 = 0LL;
    else
      v27 = 479LL - v26;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      49,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v27],
      AdapterAdressList);
  }
  if ( v5 )
    --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v34);
  return (unsigned int)AdapterAdressList;
}
