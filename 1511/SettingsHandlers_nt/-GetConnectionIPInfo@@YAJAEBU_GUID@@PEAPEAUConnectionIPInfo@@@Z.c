/*
 * XREFs of ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800A42BC
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18006C050 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009F724 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002E58C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_s_guid_ @ 0x180078F2C (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??0ConnectionIPInfo@@QEAA@XZ @ 0x1800A3AF0 (--0ConnectionIPInfo@@QEAA@XZ.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800A3CC8 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x1800A6F04 (-_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z.c)
 *     ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x1800A787C (-_InsertAddressToList@@YAXPEAUsockaddr@@AEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@1@Z.c)
 *     ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800A7D50 (-_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetConnectionIPInfo(const struct _GUID *a1, struct ConnectionIPInfo **a2)
{
  int *Value; // r12
  int *v5; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  signed int LastError; // eax
  signed int AdapterAdressList; // esi
  unsigned __int8 *i; // r15
  ConnectionIPInfo *v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  ConnectionIPInfo *v14; // r14
  struct _IP_ADAPTER_UNICAST_ADDRESS_LH *j; // r13
  __int64 k; // r13
  __int64 m; // r13
  const unsigned __int16 *v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  _QWORD *n; // r13
  unsigned __int64 v23; // r9
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  unsigned int ii; // r13d
  unsigned __int64 v27; // rax
  unsigned int v28; // edx
  __int64 v29; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  size_t MaxCountInBytes; // [rsp+20h] [rbp-178h]
  size_t MaxCountInBytesa; // [rsp+20h] [rbp-178h]
  size_t MaxCountInBytesb; // [rsp+20h] [rbp-178h]
  size_t MaxCountInBytesc; // [rsp+20h] [rbp-178h]
  DWORD v37; // [rsp+30h] [rbp-168h] BYREF
  size_t PtNumOfCharConverted; // [rsp+38h] [rbp-160h] BYREF
  STRSAFE_LPWSTR v39; // [rsp+40h] [rbp-158h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-150h] BYREF
  int *p_TlsValue; // [rsp+50h] [rbp-148h]
  signed int v42; // [rsp+58h] [rbp-140h]
  ConnectionIPInfo *v43; // [rsp+60h] [rbp-138h]
  int TlsValue; // [rsp+68h] [rbp-130h] BYREF
  unsigned __int8 *v45; // [rsp+70h] [rbp-128h]
  struct ConnectionIPInfo **v46; // [rsp+78h] [rbp-120h]
  struct ConnectionIPInfo **v47; // [rsp+80h] [rbp-118h]
  int *v48; // [rsp+88h] [rbp-110h]
  int v49; // [rsp+90h] [rbp-108h] BYREF
  __int64 v50; // [rsp+98h] [rbp-100h]
  size_t v51; // [rsp+A0h] [rbp-F8h] BYREF
  unsigned __int16 v52[4]; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-E8h]
  __int64 v54; // [rsp+B8h] [rbp-E0h]
  char v55; // [rsp+C0h] [rbp-D8h]
  char Dst[48]; // [rsp+E0h] [rbp-B8h] BYREF
  OLECHAR sz[40]; // [rsp+110h] [rbp-88h] BYREF

  v50 = -2LL;
  v46 = a2;
  v47 = a2;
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
  v5 = Value;
  v48 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_s_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v7],
      (__int64)a1);
  }
  *a2 = 0LL;
  if ( StringFromGUID2(a1, sz, 39) )
  {
    PtNumOfCharConverted = 0LL;
    if ( !wcstombs_s(&PtNumOfCharConverted, Dst, 0x27uLL, (const wchar_t *)sz, 0x26uLL) )
      goto LABEL_16;
  }
  LastError = GetLastError();
  AdapterAdressList = LastError;
  if ( LastError > 0 )
    AdapterAdressList = (unsigned __int16)LastError | 0x80070000;
  if ( AdapterAdressList >= 0 )
  {
LABEL_16:
    pv = 0LL;
    AdapterAdressList = _GetAdapterAdressList((struct _IP_ADAPTER_ADDRESSES_LH **)&pv);
    v42 = AdapterAdressList;
    if ( AdapterAdressList >= 0 && pv )
    {
      for ( i = (unsigned __int8 *)pv; ; i = (unsigned __int8 *)*((_QWORD *)i + 1) )
      {
        v45 = i;
        if ( !i )
          break;
        if ( !strncmp(Dst, *((const char **)i + 2), 0x27uLL) )
        {
          v11 = (ConnectionIPInfo *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v11 )
            v14 = ConnectionIPInfo::ConnectionIPInfo(v11);
          else
            v14 = 0LL;
          v43 = v14;
          if ( v14 )
          {
            *((_QWORD *)v14 + 52) = 0LL;
            *((_QWORD *)v14 + 51) = 0LL;
            *((_QWORD *)v14 + 50) = 0LL;
            *((_QWORD *)v14 + 48) = 0LL;
            *((_QWORD *)v14 + 49) = 0LL;
            for ( j = (struct _IP_ADAPTER_UNICAST_ADDRESS_LH *)*((_QWORD *)i + 3); j; j = j->Next )
              _InsertIPAddress(j, v14);
            for ( k = *((_QWORD *)i + 6); k; k = *(_QWORD *)(k + 8) )
            {
              v13 = *(_QWORD *)(k + 16);
              if ( v13 )
                _InsertAddressToList(v13, (char *)v14 + 240, (char *)v14 + 288);
            }
            for ( m = *((_QWORD *)i + 26); m; m = *(_QWORD *)(m + 8) )
            {
              v13 = *(_QWORD *)(m + 16);
              if ( v13 )
                _InsertAddressToList(v13, (char *)v14 + 144, (char *)v14 + 192);
            }
            v18 = (const unsigned __int16 *)*((_QWORD *)i + 7);
            v19 = -1LL;
            do
              ++v19;
            while ( v18[v19] );
            _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v18, v19, MaxCountInBytesa, (STRSAFE_LPWSTR *)v14 + 50);
            for ( n = (_QWORD *)*((_QWORD *)i + 55); ; n = (_QWORD *)*n )
            {
              PtNumOfCharConverted = (size_t)n;
              v23 = -1LL;
              if ( !n )
                break;
              v39 = 0LL;
              v24 = (const unsigned __int16 *)(n + 1);
              do
                ++v23;
              while ( v24[v23] );
              _AllocStringWorker<CTCoAllocPolicy>(v21, v20, v24, v23, MaxCountInBytesb, &v39);
              try
              {
                ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
                  (__int64 *)v14 + 42,
                  (__int64)&v39);
              }
              catch ( ATL::CAtlException v49 )
              {
                if ( v49 < 0
                  && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                {
                  v31 = (unsigned int)(5 * (*p_TlsValue + 1));
                  if ( (unsigned int)v31 > 0x1E1 )
                    v32 = 0LL;
                  else
                    v32 = 479 - v31;
                  LODWORD(MaxCountInBytes) = v49;
                  WPP_SF_sD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x30u,
                    &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
                    &asc_180300E90[v32],
                    MaxCountInBytes);
                }
                CoTaskMemFree(v39);
                Value = p_TlsValue;
                v5 = v48;
                AdapterAdressList = v42;
                i = v45;
                v14 = v43;
                n = (_QWORD *)PtNumOfCharConverted;
                v46 = v47;
                continue;
              }
            }
            v25 = (const unsigned __int16 *)*((_QWORD *)i + 8);
            do
              ++v23;
            while ( v25[v23] );
            _AllocStringWorker<CTCoAllocPolicy>(v21, v20, v25, v23, MaxCountInBytesb, (STRSAFE_LPWSTR *)v14 + 52);
            *(_QWORD *)v52 = 8206LL;
            v53 = 0LL;
            v54 = 0LL;
            v55 = 0;
            for ( ii = 0; ii < *((_DWORD *)i + 22); ++ii )
            {
              if ( ii )
                StringCchCatW(v52, 25LL, (size_t *)L"-");
              if ( (int)StringCchPrintfW((unsigned __int16 *)&v51, 4LL, L"%02X", i[ii + 80]) >= 0 )
                StringCchCatW(v52, 25LL, &v51);
            }
            v27 = -1LL;
            do
              ++v27;
            while ( v52[v27] );
            _AllocStringWorker<CTCoAllocPolicy>(
              (unsigned __int64)v14 + 408,
              (__int64)v52,
              v52,
              v27,
              MaxCountInBytesc,
              (STRSAFE_LPWSTR *)v14 + 51);
            *v46 = v14;
          }
          else
          {
            AdapterAdressList = -2147024882;
          }
          goto LABEL_61;
        }
      }
    }
    AdapterAdressList = -2147024894;
LABEL_61:
    CoTaskMemFree(pv);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(MaxCountInBytesa) = AdapterAdressList;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x31u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v29],
      MaxCountInBytesa);
  }
  if ( v5 )
    --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v37);
  return (unsigned int)AdapterAdressList;
}
