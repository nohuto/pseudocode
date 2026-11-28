/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C0203520
 * Callers:
 *     RssControlAddInterface @ 0x1C0203E30 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C020EECC (RssRefreshPortPresence.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     RssTraceAdapterActivityStop @ 0x1C00BDE64 (RssTraceAdapterActivityStop.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 *     Template_q @ 0x1C0134274 (Template_q.c)
 *     Template_qqq @ 0x1C01552CC (Template_qqq.c)
 *     WPP_SF_DDd @ 0x1C0180480 (WPP_SF_DDd_ea_1C0180480.c)
 *     Template_qqqc @ 0x1C019DBFC (Template_qqqc.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C020319C (RssUpdateAdapterProcessorInfo.c)
 *     RssQueryPortRssInfo @ 0x1C02033F4 (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C0203A7C (RssQueryPortIndex.c)
 *     RssInsertAdapter @ 0x1C022DAE8 (RssInsertAdapter.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C022DB44 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C022DBEC (RssStartStaticAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, _BYTE *a6)
{
  unsigned __int16 v9; // r15
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64, _QWORD *, int *); // rax
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v15; // r9
  int v16; // r13d
  __int64 v17; // rsi
  __int64 *v18; // rcx
  unsigned __int8 *PoolWithTag; // rbx
  _BYTE *v20; // r9
  int v21; // r12d
  int v22; // r8d
  int v23; // ecx
  bool v24; // cf
  unsigned int v25; // ecx
  const GUID *v26; // r8
  __int64 v27; // r9
  __int64 v28; // r14
  unsigned int v29; // esi
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  int (__fastcall *v33)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *); // rax
  _DWORD *v34; // rax
  unsigned int v36; // esi
  unsigned int v37; // r9d
  const GUID *v38; // r8
  const GUID *v39; // r9
  unsigned int v40; // r9d
  const GUID *v41; // r8
  const GUID *v42; // r9
  __int64 v43; // rcx
  int PortRssInfo; // eax
  __int16 i; // ax
  const GUID *v46; // r8
  const GUID *v47; // r9
  __int64 cData; // [rsp+20h] [rbp-E0h]
  char cDataa; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  unsigned int v52; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v53; // [rsp+44h] [rbp-BCh]
  unsigned int v54; // [rsp+48h] [rbp-B8h]
  int v55; // [rsp+4Ch] [rbp-B4h]
  int v56; // [rsp+50h] [rbp-B0h] BYREF
  int v57; // [rsp+54h] [rbp-ACh] BYREF
  int v58; // [rsp+58h] [rbp-A8h] BYREF
  int v59; // [rsp+5Ch] [rbp-A4h] BYREF
  int v60; // [rsp+60h] [rbp-A0h] BYREF
  int v61; // [rsp+64h] [rbp-9Ch] BYREF
  int v62; // [rsp+68h] [rbp-98h] BYREF
  int v63; // [rsp+6Ch] [rbp-94h] BYREF
  int v64; // [rsp+70h] [rbp-90h] BYREF
  int v65; // [rsp+74h] [rbp-8Ch] BYREF
  int v66; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v67; // [rsp+7Ch] [rbp-84h] BYREF
  int v68; // [rsp+80h] [rbp-80h] BYREF
  int v69; // [rsp+84h] [rbp-7Ch] BYREF
  int v70; // [rsp+88h] [rbp-78h] BYREF
  _BYTE *v71; // [rsp+90h] [rbp-70h]
  __int64 v72; // [rsp+98h] [rbp-68h]
  __int64 v73; // [rsp+A0h] [rbp-60h]
  __int64 v74; // [rsp+A8h] [rbp-58h]
  _BYTE *v75; // [rsp+B0h] [rbp-50h]
  GUID v76; // [rsp+B8h] [rbp-48h] BYREF
  GUID v77; // [rsp+C8h] [rbp-38h] BYREF
  GUID v78; // [rsp+D8h] [rbp-28h] BYREF
  GUID v79; // [rsp+E8h] [rbp-18h] BYREF
  GUID v80; // [rsp+F8h] [rbp-8h] BYREF
  GUID v81; // [rsp+108h] [rbp+8h] BYREF
  GUID v82; // [rsp+118h] [rbp+18h] BYREF
  GUID v83; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v84[5]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v85[32]; // [rsp+160h] [rbp+60h] BYREF
  char v86[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v87; // [rsp+1A0h] [rbp+A0h]
  __int64 v88; // [rsp+1A8h] [rbp+A8h]
  int *v89; // [rsp+1B0h] [rbp+B0h]
  __int64 v90; // [rsp+1B8h] [rbp+B8h]
  int *v91; // [rsp+1C0h] [rbp+C0h]
  __int64 v92; // [rsp+1C8h] [rbp+C8h]
  int *v93; // [rsp+1D0h] [rbp+D0h]
  __int64 v94; // [rsp+1D8h] [rbp+D8h]
  char v95[32]; // [rsp+1F0h] [rbp+F0h] BYREF
  int *v96; // [rsp+210h] [rbp+110h]
  __int64 v97; // [rsp+218h] [rbp+118h]
  int *v98; // [rsp+220h] [rbp+120h]
  __int64 v99; // [rsp+228h] [rbp+128h]
  int *v100; // [rsp+230h] [rbp+130h]
  __int64 v101; // [rsp+238h] [rbp+138h]
  char v102[32]; // [rsp+250h] [rbp+150h] BYREF
  int *v103; // [rsp+270h] [rbp+170h]
  __int64 v104; // [rsp+278h] [rbp+178h]
  int *v105; // [rsp+280h] [rbp+180h]
  __int64 v106; // [rsp+288h] [rbp+188h]
  int *v107; // [rsp+290h] [rbp+190h]
  __int64 v108; // [rsp+298h] [rbp+198h]
  char v109[32]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned int *v110; // [rsp+2D0h] [rbp+1D0h]
  __int64 v111; // [rsp+2D8h] [rbp+1D8h]
  int *v112; // [rsp+2E0h] [rbp+1E0h]
  __int64 v113; // [rsp+2E8h] [rbp+1E8h]
  int *v114; // [rsp+2F0h] [rbp+1F0h]
  __int64 v115; // [rsp+2F8h] [rbp+1F8h]

  v74 = a5;
  v73 = a3;
  v72 = a1;
  v71 = a4;
  v75 = a6;
  v55 = 0;
  v54 = 0;
  memset(v84, 0, sizeof(v84));
  v9 = 128;
  if ( a2 )
  {
    v36 = *(_DWORD *)(a2 + 4);
    HIDWORD(v84[0]) = *(_DWORD *)(a2 + 16);
    v84[3] = *(_QWORD *)(a2 + 32);
    v53 = v36;
  }
  else
  {
    v53 = 0;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD *, int *))(RssControl + 8);
    v56 = 40;
    HIDWORD(v84[0]) = 2;
    v11 = v10(a1, 0LL, 7LL, 66055LL, v84, &v56);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
      {
        v37 = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&v76.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v76.Data4 = v37;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v76, v37, 3, v11);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v57 = *(_DWORD *)(a3 + 52);
        v96 = &v57;
        v98 = &v58;
        v100 = &v59;
        v58 = 3;
        v59 = v12;
        v97 = 4LL;
        v99 = 4LL;
        v101 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF5A2, v38, v39, 5u, (EVENT_DATA_DESCRIPTOR *)v95);
      }
      return 0;
    }
  }
  v13 = v53;
  v14 = RssQueryPortIndex(a1, v53, &v52);
  v16 = v14;
  if ( v14 < 0 )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
    {
      v40 = *(_DWORD *)(a3 + 52);
      *(_QWORD *)&v77.Data1 = RssGroupStartingIndex;
      *(_QWORD *)v77.Data4 = v40;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v77, v40, 4, v14);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v60 = *(_DWORD *)(a3 + 52);
      v103 = &v60;
      v105 = &v61;
      v107 = &v62;
      v61 = 4;
      v62 = v16;
      v104 = 4LL;
      v106 = 4LL;
      v108 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF5E5, v41, v42, 5u, (EVENT_DATA_DESCRIPTOR *)v102);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    LODWORD(pData) = HIDWORD(v84[0]);
    LODWORD(cData) = v52;
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_c60ffcf8da0130509808c0b85ad15d0e_Traceguids,
      v13,
      cData,
      pData);
  }
  v17 = RssAdapterList;
  v18 = &RssAdapterList;
  if ( (__int64 *)RssAdapterList == &RssAdapterList )
  {
LABEL_11:
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)&v79.Data1 = &unk_1C01E0664;
      *(_QWORD *)v79.Data4 = v52;
      LODWORD(cData) = 9;
      EtwEx_tidActivityInfo((__int64)&RssAdapterList, &ActivityStart, &v79, v15, cData);
    }
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x80000) != 0 )
    {
      *(_QWORD *)v80.Data4 = 0LL;
      cDataa = *(_DWORD *)(a3 + 52);
      *(_QWORD *)&v80.Data1 = &unk_1C01E0664;
      *(_DWORD *)v80.Data4 = v52;
      Template_qqqq((__int64)v18, &RSS_PORT_CHANGE, &v80, v52, cDataa, v13, 1);
    }
    v20 = v71;
    if ( !v71 )
    {
      PortRssInfo = RssQueryPortRssInfo(v72, v13, v52, 0, (__int64)v85);
      v20 = v85;
      v16 = PortRssInfo;
      v71 = v85;
    }
    PoolWithTag = 0LL;
    v21 = 1;
    if ( v16 >= 0 )
    {
      v22 = *((_DWORD *)v20 + 1) & 1;
      v23 = (*((_DWORD *)v20 + 1) & 0x100) != 0 ? 0x300 : 0;
      if ( (*((_DWORD *)v20 + 1) & 0x400) != 0 )
      {
        v23 |= 0x1C00u;
      }
      else if ( (*((_DWORD *)v20 + 1) & 0x200) != 0 )
      {
        v23 |= 0x1400u;
      }
      if ( v22 && v23 )
      {
        v24 = v20[1] < 2u;
        v55 = v23 | v22;
        if ( !v24 )
        {
          if ( *((_WORD *)v20 + 8) < 0x80u )
            v9 = *((_WORD *)v20 + 8);
          v21 = 0;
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
            v16 = -1073741811;
          }
        }
        v25 = v9;
        if ( *((_DWORD *)v20 + 3) < (unsigned int)v9 )
          v25 = *((_DWORD *)v20 + 3);
        v54 = v25;
      }
      else
      {
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x80000) != 0 )
        {
          *(_QWORD *)&v81.Data1 = &unk_1C01E0664;
          *(_QWORD *)v81.Data4 = v52;
          Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_NOT_SUPPORTED, &v81, v52);
        }
        v16 = -1073741637;
      }
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v88 = 4LL;
      v90 = 4LL;
      v92 = 4LL;
      v63 = *(_DWORD *)(v73 + 52);
      v64 = *(_DWORD *)(v27 + 12);
      v65 = *(_DWORD *)(v27 + 8);
      v66 = *(_DWORD *)(v27 + 4);
      v87 = &v63;
      v89 = &v64;
      v91 = &v65;
      v93 = &v66;
      v94 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF4E3, v26, (LPCGUID)v27, 6u, (EVENT_DATA_DESCRIPTOR *)v86);
    }
    if ( v16 >= 0 )
    {
      PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v9 + 168LL, 0x41737352u);
      if ( !PoolWithTag )
      {
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
        {
          *(_QWORD *)&v82.Data1 = &unk_1C01E0664;
          *(_QWORD *)v82.Data4 = v52;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v82, v52, 1, 23);
        }
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
        {
          v67 = v52;
          v110 = &v67;
          v112 = &v68;
          v114 = &v69;
          v68 = 1;
          v69 = -1073741801;
          v111 = 4LL;
          v113 = 4LL;
          v115 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF55F, v46, v47, 5u, (EVENT_DATA_DESCRIPTOR *)v109);
        }
        v16 = -1073741801;
      }
      if ( v16 >= 0 )
      {
        v28 = v72;
        v29 = v53;
        v30 = v72;
        v31 = v53;
        *((_DWORD *)PoolWithTag + 31) = v52;
        if ( (int)RssUpdateAdapterProcessorInfo(v30, v31, (__int64)PoolWithTag) >= 0 )
        {
          if ( v54 < PoolWithTag[161] )
            PoolWithTag[161] = v54;
          v32 = RssControl;
          *((_WORD *)PoolWithTag + 78) = 0;
          v33 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *))(v32 + 8);
          v70 = 2;
          if ( v33(v28, v29, 7LL, 65808LL, PoolWithTag + 156, &v70) >= 0 )
          {
            *((_QWORD *)PoolWithTag + 12) = v73;
            *((_DWORD *)PoolWithTag + 32) = v29;
            *((_DWORD *)PoolWithTag + 34) = 1;
            KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 2);
            *((_DWORD *)PoolWithTag + 35) = v55;
            *((_DWORD *)PoolWithTag + 37) = 32 * v21;
            *((_QWORD *)PoolWithTag + 13) = 0LL;
            PoolWithTag[160] = 0;
            *((_DWORD *)PoolWithTag + 33) = 0;
            *((_QWORD *)PoolWithTag + 11) = 0LL;
            *((_WORD *)PoolWithTag + 60) = v9;
            *((_DWORD *)PoolWithTag + 36) = 11;
            RssInsertAdapter(PoolWithTag);
            if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x80000) != 0 )
            {
              *(_QWORD *)&v83.Data1 = &unk_1C01E0664;
              *(_QWORD *)v83.Data4 = v52;
              Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_BIND_COMPLETE, &v83, v52);
            }
            goto LABEL_41;
          }
        }
      }
    }
    if ( PoolWithTag )
    {
      RssTraceAdapterActivityStop(v52);
      ExFreePoolWithTag(PoolWithTag, 0x41737352u);
    }
    return 0;
  }
  while ( 1 )
  {
    PoolWithTag = (unsigned __int8 *)v17;
    if ( *(_DWORD *)(v17 + 124) == v52 )
      break;
    v17 = *(_QWORD *)v17;
    if ( (__int64 *)v17 == &RssAdapterList )
      goto LABEL_9;
  }
  _InterlockedAdd((volatile signed __int32 *)(v17 + 136), 1u);
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
  {
    v43 = *(_QWORD *)(v17 + 96);
    *(_QWORD *)v78.Data4 = 0LL;
    pDataa = *(_DWORD *)(v17 + 128);
    *(_QWORD *)&v78.Data1 = &unk_1C01E0664;
    *(_DWORD *)v78.Data4 = v52;
    Template_qqqc(v43, (__int64)&unk_1C01E0664, &v78, v52, *(_DWORD *)(v43 + 52), pDataa, 1);
    v18 = &RssAdapterList;
  }
LABEL_9:
  if ( (__int64 *)v17 == &RssAdapterList )
  {
    v13 = v53;
    goto LABEL_11;
  }
  v29 = v53;
LABEL_41:
  v34 = (_DWORD *)v74;
  *(_QWORD *)(v74 + 8) = PoolWithTag;
  *v34 = v29;
  if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(PoolWithTag, v84)
    && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) != 0 )
  {
    *v75 = 1;
  }
  if ( HIDWORD(v84[0]) == 1 && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) == 0 )
    RssStartStaticAdapter(PoolWithTag, 4294967293LL);
  return 1;
}
