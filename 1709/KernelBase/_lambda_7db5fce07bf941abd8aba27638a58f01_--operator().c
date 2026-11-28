/*
 * XREFs of _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18008696C
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180068400 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     AppContainerLookupMoniker @ 0x18001C300 (AppContainerLookupMoniker.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18001CAD0 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180043C38 (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18004EC20 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x180050858 (--0StateSpace@@AEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x18006864C (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_7db5fce07bf941abd8aba27638a58f01_::operator()(__int64 a1)
{
  const unsigned __int16 **v2; // rcx
  TraceLoggingHProvider v3; // r10
  unsigned int v4; // ebx
  __int64 v5; // rdx
  StateSpace *Heap; // rax
  StateSpace *v8; // rcx
  TraceLoggingHProvider v9; // r10
  char *v10; // rcx
  int v11; // edi
  TraceLoggingHProvider v12; // r10
  SIZE_T v13; // r8
  char *v14; // rcx
  int v15; // edi
  TraceLoggingHProvider v16; // r10
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // r9
  const struct _TlgProvider_t *v20; // r10
  __int64 v21; // rcx
  unsigned int *v22; // rax
  enum _APPCONTAINER_SID_TYPE v23; // edi
  __int64 v24; // r8
  TraceLoggingHProvider v25; // r10
  _DWORD *v26; // rcx
  TraceLoggingHProvider v27; // r10
  TraceLoggingHProvider v28; // r10
  int v29; // [rsp+38h] [rbp-D0h] BYREF
  int v30; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int16 v31[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v32[2]; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-C0h] BYREF
  int AppContainerSid; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v35; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v36; // [rsp+58h] [rbp-B0h] BYREF
  enum _APPCONTAINER_SID_TYPE v37[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v40[16]; // [rsp+98h] [rbp-70h] BYREF
  int *v41; // [rsp+A8h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-58h]
  _BYTE v43[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v44[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  _BYTE v47[32]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v48[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v49; // [rsp+128h] [rbp+20h]
  __int64 v50; // [rsp+130h] [rbp+28h]
  _BYTE v51[32]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v52[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v53; // [rsp+168h] [rbp+60h]
  __int64 v54; // [rsp+170h] [rbp+68h]
  _BYTE v55[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v56[16]; // [rsp+198h] [rbp+90h] BYREF
  unsigned int *v57; // [rsp+1A8h] [rbp+A0h]
  __int64 v58; // [rsp+1B0h] [rbp+A8h]
  _BYTE v59[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v60[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  enum _APPCONTAINER_SID_TYPE *v61; // [rsp+1E8h] [rbp+E0h]
  __int64 v62; // [rsp+1F0h] [rbp+E8h]
  _BYTE v63[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v64[16]; // [rsp+218h] [rbp+110h] BYREF
  int *p_AppContainerSid; // [rsp+228h] [rbp+120h]
  __int64 v66; // [rsp+230h] [rbp+128h]
  _BYTE v67[32]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v68[16]; // [rsp+258h] [rbp+150h] BYREF
  __int64 *v69; // [rsp+268h] [rbp+160h]
  __int64 v70; // [rsp+270h] [rbp+168h]
  _BYTE v71[80]; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v72[28]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v38 = 0LL;
  v2 = *(const unsigned __int16 ***)a1;
  *(_DWORD *)v32 = 0;
  *(_DWORD *)v31 = 0;
  v36 = 0LL;
  v29 = StringCchLengthW(*v2, 65LL, &v36);
  if ( v29 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, **(LPCWSTR **)a1);
      v41 = &v29;
      v42 = 4LL;
      TlgWrite(v3, &unk_18020091F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v4 = v29;
    if ( v29 >= 0 )
      return v4;
    v5 = 212LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v4);
    return v4;
  }
  if ( v36 > 0x40 )
  {
    v4 = -2147024809;
    v5 = 215LL;
    goto LABEL_6;
  }
  Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    v8 = StateSpace::StateSpace(Heap);
  else
    v8 = 0LL;
  **(_QWORD **)(a1 + 8) = v8;
  if ( !**(_QWORD **)(a1 + 8) )
  {
    v4 = -2147024882;
    v5 = 220LL;
    goto LABEL_6;
  }
  v29 = StringCchLengthW(**(const unsigned __int16 ***)(a1 + 16), 0x7FFFFFFFLL, &v38);
  if ( v29 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, **(LPCWSTR **)a1);
      v45 = &v29;
      v46 = 4LL;
      TlgWrite(v9, &unk_18020091F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
    v4 = v29;
    if ( v29 >= 0 )
      return v4;
    v5 = 226LL;
    goto LABEL_6;
  }
  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 16LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v38 + 2);
  v10 = *(char **)(**(_QWORD **)(a1 + 8) + 16LL);
  if ( !v10 )
  {
    v4 = -2147024882;
    v5 = 231LL;
    goto LABEL_6;
  }
  v11 = v38;
  v30 = StringCchCopyW(v10, v38 + 1, **(char ***)(a1 + 16));
  if ( v30 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, **(LPCWSTR **)a1);
      v49 = &v30;
      v50 = 4LL;
      TlgWrite(v12, &unk_1802008D9, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v47);
    }
    v4 = v30;
    if ( v30 >= 0 )
      return v4;
    v5 = 237LL;
    goto LABEL_6;
  }
  v13 = 2 * v36 + 2;
  *(_DWORD *)(**(_QWORD **)(a1 + 8) + 52LL) = v11;
  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 24LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  v14 = *(char **)(**(_QWORD **)(a1 + 8) + 24LL);
  if ( !v14 )
  {
    v4 = -2147024882;
    v5 = 243LL;
    goto LABEL_6;
  }
  v15 = v36;
  v30 = StringCchCopyW(v14, v36 + 1, **(char ***)a1);
  if ( v30 < 0 )
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, **(LPCWSTR **)a1);
      v53 = &v30;
      v54 = 4LL;
      TlgWrite(v16, &unk_1802008D9, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v51);
    }
    v4 = v30;
    if ( v30 >= 0 )
      return v4;
    v5 = 249LL;
    goto LABEL_6;
  }
  *(_DWORD *)(**(_QWORD **)(a1 + 8) + 32LL) = v15;
  v17 = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(
          *(ARI::Internal **)(**(_QWORD **)(a1 + 8) + 24LL),
          v32,
          0LL,
          v31,
          0LL);
  if ( v17 < 0 )
  {
    v18 = 259LL;
LABEL_36:
    v19 = 2147549183LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v18,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v19);
  }
  if ( v17 == 122 )
  {
    if ( *(_DWORD *)v32 > 0x33u )
    {
      v18 = 272LL;
      goto LABEL_36;
    }
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) = RtlAllocateHeap(
                                                  NtCurrentPeb()->ProcessHeap,
                                                  0,
                                                  2LL * *(unsigned int *)v31);
    v21 = **(_QWORD **)(a1 + 8);
    v22 = *(unsigned int **)(v21 + 40);
    if ( !v22 )
    {
      v4 = -2147024882;
      v5 = 276LL;
      goto LABEL_6;
    }
    v23 = (unsigned int)ARI::Internal::PackageNameAndPublisherIdFromFamilyName(
                          *(ARI::Internal **)(v21 + 24),
                          v32,
                          (unsigned __int16 *)v72,
                          v31,
                          v22);
    if ( v23 >= NotAppContainerSidType )
    {
      v26 = **(_DWORD ***)(a1 + 8);
      v26[12] = *(_DWORD *)v31 - 1;
      AppContainerSid = Common::SidHelper::GetAppContainerSid(v26, &v37[1], v24, v71);
      if ( AppContainerSid < 0 )
      {
        if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, **(LPCWSTR **)a1);
          p_AppContainerSid = &AppContainerSid;
          v66 = 4LL;
          TlgWrite(v27, &unk_1802007FC, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v63);
        }
        v4 = AppContainerSid;
        if ( AppContainerSid >= 0 )
          return v4;
        v5 = 298LL;
        goto LABEL_6;
      }
      if ( v37[1] == ChildAppContainerSidType )
      {
        ***(_DWORD ***)(a1 + 8) = 1;
        LODWORD(v35) = AppContainerLookupMoniker(v71, (_QWORD *)(**(_QWORD **)(a1 + 8) + 8LL));
        if ( (int)v35 < 0 )
        {
          if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, **(LPCWSTR **)a1);
            v69 = &v35;
            v70 = 4LL;
            TlgWrite(v28, &unk_1802007A0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v67);
          }
          v4 = v35;
          if ( (int)v35 >= 0 )
            return v4;
          v5 = 311LL;
          goto LABEL_6;
        }
      }
      ***(_QWORD ***)(a1 + 24) = **(_QWORD **)(a1 + 8);
    }
    else
    {
      if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, **(LPCWSTR **)a1);
        v37[0] = v23;
        v61 = v37;
        v62 = 4LL;
        TlgWrite(v25, &unk_18020084A, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v59);
      }
      if ( v23 )
      {
        v19 = (unsigned int)v23;
        v18 = 283LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v18,
                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)v19);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)StateManagerTelemetry::Provider() > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, **(LPCWSTR **)a1);
      if ( v17 > 0 )
        v33 = (unsigned __int16)v17 | 0x80070000;
      else
        v33 = v17;
      v57 = &v33;
      v58 = 4LL;
      TlgWrite(v20, &unk_18020084A, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v55);
    }
    if ( v17 )
    {
      v19 = (unsigned int)v17;
      v18 = 266LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v18,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v19);
    }
  }
  return 0LL;
}
