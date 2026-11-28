/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C01DD608
 * Callers:
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C01E85C4 (RssRefreshPortPresence.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C007C620 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B7A28 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 *     Template_qqqq @ 0x1C0127550 (Template_qqqq.c)
 *     Template_q @ 0x1C014A3B8 (Template_q.c)
 *     Template_qqq @ 0x1C014A410 (Template_qqq.c)
 *     RssTraceAdapterActivityStop @ 0x1C018543C (RssTraceAdapterActivityStop.c)
 *     Template_qqqc @ 0x1C01856FC (Template_qqqc.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C01DDCEC (RssUpdateAdapterProcessorInfo.c)
 *     RssQueryPortRssInfo @ 0x1C01DE3A0 (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C01DE4D0 (RssQueryPortIndex.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C02074D0 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C0207570 (RssStartStaticAdapter.c)
 *     RssInsertAdapter @ 0x1C02075FC (RssInsertAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, _BYTE *a6)
{
  unsigned __int16 v9; // si
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64, _QWORD *, int *); // rax
  unsigned int v11; // r12d
  int v12; // eax
  ULONGLONG v13; // rdx
  const struct _TlgProvider_t *v14; // rcx
  int v15; // ebx
  int v16; // eax
  ULONGLONG v17; // rdx
  const struct _TlgProvider_t *v18; // rcx
  __int64 v19; // r9
  int PortRssInfo; // r14d
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int8 *PoolWithTag; // rbx
  __int64 v25; // rbx
  bool v26; // cf
  unsigned int v27; // eax
  const struct _TlgProvider_t *v28; // rcx
  const struct _TlgProvider_t *v29; // rcx
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rax
  int (__fastcall *v33)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *); // rax
  int v34; // eax
  _DWORD *v35; // rax
  unsigned int v37; // r9d
  const struct _TlgProvider_t *v38; // rcx
  const GUID *v39; // r8
  const GUID *v40; // r9
  EVENT_DATA_DESCRIPTOR *v41; // rax
  const void *v42; // rdx
  __int64 v43; // r15
  unsigned int v44; // r9d
  __int64 v45; // rcx
  __int16 i; // ax
  const struct _TlgProvider_t *v47; // rcx
  __int64 cData; // [rsp+20h] [rbp-E0h]
  int cDataa; // [rsp+20h] [rbp-E0h]
  char pData; // [rsp+28h] [rbp-D8h]
  unsigned int v51; // [rsp+40h] [rbp-C0h] BYREF
  char v52; // [rsp+44h] [rbp-BCh]
  __int64 v53; // [rsp+48h] [rbp-B8h]
  unsigned int v54; // [rsp+50h] [rbp-B0h]
  int v55; // [rsp+54h] [rbp-ACh]
  int v56; // [rsp+58h] [rbp-A8h] BYREF
  int v57; // [rsp+5Ch] [rbp-A4h] BYREF
  int v58; // [rsp+60h] [rbp-A0h] BYREF
  int v59; // [rsp+64h] [rbp-9Ch] BYREF
  int v60; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v61; // [rsp+6Ch] [rbp-94h] BYREF
  int v62; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+74h] [rbp-8Ch] BYREF
  int v64; // [rsp+78h] [rbp-88h] BYREF
  int v65; // [rsp+7Ch] [rbp-84h] BYREF
  int v66; // [rsp+80h] [rbp-80h] BYREF
  int v67; // [rsp+84h] [rbp-7Ch] BYREF
  int v68; // [rsp+88h] [rbp-78h] BYREF
  int v69; // [rsp+8Ch] [rbp-74h] BYREF
  int v70; // [rsp+90h] [rbp-70h] BYREF
  __int64 v71; // [rsp+98h] [rbp-68h]
  __int64 v72; // [rsp+A0h] [rbp-60h]
  _BYTE *v73; // [rsp+A8h] [rbp-58h]
  GUID v74; // [rsp+B0h] [rbp-50h] BYREF
  GUID v75; // [rsp+C0h] [rbp-40h] BYREF
  GUID v76; // [rsp+D0h] [rbp-30h] BYREF
  GUID v77; // [rsp+E0h] [rbp-20h] BYREF
  GUID v78; // [rsp+F0h] [rbp-10h] BYREF
  GUID v79; // [rsp+100h] [rbp+0h] BYREF
  GUID v80; // [rsp+110h] [rbp+10h] BYREF
  GUID v81; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v82[5]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v83[24]; // [rsp+158h] [rbp+58h] BYREF
  char v84[32]; // [rsp+170h] [rbp+70h] BYREF
  int *v85; // [rsp+190h] [rbp+90h]
  __int64 v86; // [rsp+198h] [rbp+98h]
  int *v87; // [rsp+1A0h] [rbp+A0h]
  __int64 v88; // [rsp+1A8h] [rbp+A8h]
  int *v89; // [rsp+1B0h] [rbp+B0h]
  __int64 v90; // [rsp+1B8h] [rbp+B8h]
  int *v91; // [rsp+1C0h] [rbp+C0h]
  __int64 v92; // [rsp+1C8h] [rbp+C8h]
  char v93; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v94; // [rsp+1F0h] [rbp+F0h]
  __int64 v95; // [rsp+1F8h] [rbp+F8h]
  int *v96; // [rsp+200h] [rbp+100h]
  __int64 v97; // [rsp+208h] [rbp+108h]
  int *v98; // [rsp+210h] [rbp+110h]
  __int64 v99; // [rsp+218h] [rbp+118h]
  char v100[32]; // [rsp+220h] [rbp+120h] BYREF
  unsigned int *v101; // [rsp+240h] [rbp+140h]
  __int64 v102; // [rsp+248h] [rbp+148h]
  int *v103; // [rsp+250h] [rbp+150h]
  __int64 v104; // [rsp+258h] [rbp+158h]
  int *v105; // [rsp+260h] [rbp+160h]
  __int64 v106; // [rsp+268h] [rbp+168h]
  char v107; // [rsp+270h] [rbp+170h] BYREF
  int *v108; // [rsp+290h] [rbp+190h]
  __int64 v109; // [rsp+298h] [rbp+198h]
  int *v110; // [rsp+2A0h] [rbp+1A0h]
  __int64 v111; // [rsp+2A8h] [rbp+1A8h]
  int *v112; // [rsp+2B0h] [rbp+1B0h]
  __int64 v113; // [rsp+2B8h] [rbp+1B8h]

  v72 = a5;
  v53 = a3;
  v71 = a1;
  v73 = a6;
  v55 = 0;
  v54 = 0;
  memset(v82, 0, sizeof(v82));
  v52 = 1;
  v9 = 128;
  if ( a2 )
  {
    v11 = *(_DWORD *)(a2 + 4);
    HIDWORD(v82[0]) = *(_DWORD *)(a2 + 16);
    v82[3] = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v67 = 40;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD *, int *))(RssControl + 8);
    HIDWORD(v82[0]) = 2;
    v11 = 0;
    v12 = v10(a1, 0LL, 7LL, 66055LL, v82, &v67);
    v15 = v12;
    if ( v12 < 0 )
    {
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
      {
        v37 = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&v78.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v78.Data4 = v37;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v78, v37, 3, v12);
      }
      if ( (unsigned int)dword_1C01B7B00 <= 5 || !TlgKeywordOn(v14, v13) )
        return 0;
      v69 = *(_DWORD *)(a3 + 52);
      v108 = &v69;
      v110 = &v58;
      v112 = &v68;
      v58 = 3;
      v68 = v15;
      v109 = 4LL;
      v111 = 4LL;
      v113 = 4LL;
      v41 = (EVENT_DATA_DESCRIPTOR *)&v107;
      v42 = &unk_1C0191543;
LABEL_51:
      TlgWrite(v38, v42, v39, v40, 5u, v41);
      return 0;
    }
  }
  v16 = RssQueryPortIndex(a1, v11, &v51);
  PortRssInfo = v16;
  if ( v16 < 0 )
  {
    if ( dword_1C01B8064 == 1 )
    {
      v43 = v53;
      if ( (dword_1C01BECB4 & 0x100000) != 0 )
      {
        v44 = *(_DWORD *)(v53 + 52);
        *(_QWORD *)&v76.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v76.Data4 = v44;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v76, v44, 4, v16);
      }
    }
    else
    {
      v43 = v53;
    }
    if ( (unsigned int)dword_1C01B7B00 <= 5 || !TlgKeywordOn(v18, v17) )
      return 0;
    v60 = *(_DWORD *)(v43 + 52);
    v94 = &v60;
    v96 = &v66;
    v98 = &v62;
    v66 = 4;
    v62 = PortRssInfo;
    v95 = 4LL;
    v97 = 4LL;
    v99 = 4LL;
    v41 = (EVENT_DATA_DESCRIPTOR *)&v93;
    v42 = &unk_1C0191586;
    goto LABEL_51;
  }
  v21 = RssAdapterList;
  v22 = (__int64)&RssAdapterList;
  v23 = (__int64)&unk_1C01BA364;
  if ( (__int64 *)RssAdapterList != &RssAdapterList )
  {
    while ( 1 )
    {
      PoolWithTag = (unsigned __int8 *)v21;
      if ( *(_DWORD *)(v21 + 124) == v51 )
        break;
      v21 = *(_QWORD *)v21;
      if ( (__int64 *)v21 == &RssAdapterList )
        goto LABEL_7;
    }
    v17 = 1LL;
    _InterlockedAdd((volatile signed __int32 *)(v21 + 136), 1u);
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
    {
      v45 = *(_QWORD *)(v21 + 96);
      *(_QWORD *)v80.Data4 = 0LL;
      pData = *(_DWORD *)(v21 + 128);
      *(_QWORD *)&v80.Data1 = &unk_1C01BA364;
      *(_DWORD *)v80.Data4 = v51;
      Template_qqqc(v45, 1LL, &v80, v51, *(_DWORD *)(v45 + 52), pData, 1);
      v22 = (__int64)&RssAdapterList;
      v23 = (__int64)&unk_1C01BA364;
    }
LABEL_7:
    if ( (__int64 *)v21 != &RssAdapterList )
      goto LABEL_40;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)&v81.Data1 = &unk_1C01BA364;
    *(_QWORD *)v81.Data4 = v51;
    LODWORD(cData) = 9;
    EtwEx_tidActivityInfo((__int64)&RssAdapterList, &ActivityStart, &v81, v19, cData);
  }
  v25 = v53;
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
  {
    *(_QWORD *)v79.Data4 = 0LL;
    *(_QWORD *)&v79.Data1 = &unk_1C01BA364;
    cDataa = *(_DWORD *)(v53 + 52);
    *(_DWORD *)v79.Data4 = v51;
    Template_qqqq(v22, &RSS_PORT_CHANGE, &v79, v51, cDataa, v11, 1);
  }
  if ( !a4 )
  {
    PortRssInfo = RssQueryPortRssInfo(v71, v11, v51, 0, (__int64)v83);
    a4 = v83;
  }
  if ( PortRssInfo >= 0 )
  {
    v22 = 0LL;
    v19 = 768LL;
    v23 = (*((_DWORD *)a4 + 1) & 1) != 0;
    v17 = *((_DWORD *)a4 + 1) & 0xFFFF00;
    if ( (*((_WORD *)a4 + 2) & 0x100) != 0 )
      v22 = 768LL;
    if ( (*((_DWORD *)a4 + 1) & 0x400) != 0 )
    {
      v22 = (unsigned int)v22 | 0x1C00;
    }
    else if ( (*((_DWORD *)a4 + 1) & 0x200) != 0 )
    {
      v22 = (unsigned int)v22 | 0x1400;
    }
    if ( (*((_DWORD *)a4 + 1) & 1) != 0 && (_DWORD)v22 )
    {
      v26 = a4[1] < 2u;
      v55 = v23 | v22;
      if ( !v26 )
      {
        if ( *((_WORD *)a4 + 8) < 0x80u )
          v9 = *((_WORD *)a4 + 8);
        v52 = 0;
        if ( v9 )
        {
          if ( ((unsigned __int16)(v9 - 1) & v9) != 0 )
          {
            for ( i = 1; ; i *= 2 )
            {
              v9 >>= 1;
              if ( !v9 )
                break;
            }
            v9 = i;
          }
        }
        else
        {
          PortRssInfo = -1073741811;
        }
      }
      v27 = *((_DWORD *)a4 + 3);
      v22 = v9;
      if ( v27 < v9 )
        v22 = v27;
      v54 = v22;
    }
    else
    {
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
      {
        *(_QWORD *)&v77.Data1 = &unk_1C01BA364;
        *(_QWORD *)v77.Data4 = v51;
        Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_NOT_SUPPORTED, &v77, v51);
      }
      PortRssInfo = -1073741637;
    }
  }
  if ( (unsigned int)dword_1C01B7B00 > 5 && TlgKeywordOn((TraceLoggingHProvider)v22, v17) )
  {
    v70 = *(_DWORD *)(v25 + 52);
    v64 = *((_DWORD *)a4 + 3);
    v57 = *((_DWORD *)a4 + 2);
    v59 = *((_DWORD *)a4 + 1);
    v85 = &v70;
    v87 = &v64;
    v89 = &v57;
    v91 = &v59;
    v86 = 4LL;
    v88 = 4LL;
    v90 = 4LL;
    v92 = 4LL;
    TlgWrite(v28, &unk_1C01914C7, (LPCGUID)v23, (LPCGUID)v19, 6u, (EVENT_DATA_DESCRIPTOR *)v84);
  }
  if ( PortRssInfo < 0 )
  {
    PoolWithTag = 0LL;
  }
  else
  {
    PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v9 + 168LL, 0x41737352u);
    if ( !PoolWithTag )
    {
      v23 = 1LL;
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
      {
        *(_QWORD *)&v74.Data1 = &unk_1C01BA364;
        *(_QWORD *)v74.Data4 = v51;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v74, v51, 1, 23);
        v23 = 1LL;
      }
      if ( (unsigned int)dword_1C01B7B00 > 5 && TlgKeywordOn(v29, v17) )
      {
        v61 = v51;
        v101 = &v61;
        v103 = &v63;
        v105 = &v65;
        v63 = v23;
        v65 = -1073741801;
        v102 = 4LL;
        v104 = 4LL;
        v106 = 4LL;
        TlgWrite(v47, &unk_1C0191484, (LPCGUID)v23, (LPCGUID)v19, 5u, (EVENT_DATA_DESCRIPTOR *)v100);
      }
      PortRssInfo = -1073741801;
    }
  }
  if ( PortRssInfo < 0 )
    goto LABEL_89;
  v30 = v71;
  v31 = v71;
  *((_DWORD *)PoolWithTag + 31) = v51;
  if ( (int)RssUpdateAdapterProcessorInfo(v31, v11, PoolWithTag) < 0 )
    goto LABEL_89;
  if ( v54 < PoolWithTag[161] )
    PoolWithTag[161] = v54;
  v32 = RssControl;
  *((_WORD *)PoolWithTag + 78) = 0;
  v33 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *))(v32 + 8);
  v56 = 2;
  if ( v33(v30, v11, 7LL, 65808LL, PoolWithTag + 156, &v56) < 0 )
  {
LABEL_89:
    if ( PoolWithTag )
    {
      RssTraceAdapterActivityStop(v51, v17, v23, v19);
      ExFreePoolWithTag(PoolWithTag, 0x41737352u);
    }
    return 0;
  }
  *((_QWORD *)PoolWithTag + 12) = v53;
  *((_DWORD *)PoolWithTag + 34) = 1;
  *((_DWORD *)PoolWithTag + 32) = v11;
  KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 2);
  *((_DWORD *)PoolWithTag + 35) = v55;
  v34 = v52 & 1;
  *((_QWORD *)PoolWithTag + 13) = 0LL;
  *((_DWORD *)PoolWithTag + 37) = 32 * v34;
  PoolWithTag[160] = 0;
  *((_DWORD *)PoolWithTag + 33) = 0;
  *((_QWORD *)PoolWithTag + 11) = 0LL;
  *((_WORD *)PoolWithTag + 60) = v9;
  *((_DWORD *)PoolWithTag + 36) = 11;
  RssInsertAdapter(PoolWithTag);
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
  {
    *(_QWORD *)&v75.Data1 = &unk_1C01BA364;
    *(_QWORD *)v75.Data4 = v51;
    Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_BIND_COMPLETE, &v75, v51);
  }
LABEL_40:
  v35 = (_DWORD *)v72;
  *(_QWORD *)(v72 + 8) = PoolWithTag;
  *v35 = v11;
  if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(PoolWithTag, v82)
    && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) != 0 )
  {
    *v73 = 1;
  }
  if ( HIDWORD(v82[0]) == 1 && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) == 0 )
    RssStartStaticAdapter(PoolWithTag, 4294967293LL);
  return 1;
}
