/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C01EE220
 * Callers:
 *     RssControlAddInterface @ 0x1C01EFC00 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C01F961C (RssRefreshPortPresence.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     WPP_SF_ddD @ 0x1C01274E0 (WPP_SF_ddD.c)
 *     Template_qqqq @ 0x1C012DDF8 (Template_qqqq.c)
 *     Template_q @ 0x1C0135C70 (Template_q.c)
 *     Template_qqq @ 0x1C0154474 (Template_qqq.c)
 *     RssTraceAdapterActivityStop @ 0x1C0194AAC (RssTraceAdapterActivityStop.c)
 *     Template_qqqc @ 0x1C0194DD4 (Template_qqqc.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C01EEB50 (RssUpdateAdapterProcessorInfo.c)
 *     RssQueryPortRssInfo @ 0x1C01EFAD4 (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C01EFF9C (RssQueryPortIndex.c)
 *     RssInsertAdapter @ 0x1C0218CAC (RssInsertAdapter.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C0218D9C (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C0218E3C (RssStartStaticAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, _BYTE *a6)
{
  unsigned __int16 v9; // r14
  unsigned int v10; // r13d
  int v11; // eax
  _BOOL8 v12; // rdx
  const struct _TlgProvider_t *v13; // rcx
  __int64 v14; // r9
  unsigned __int8 *PoolWithTag; // rbx
  int v16; // r15d
  unsigned int v17; // r9d
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  EVENT_DATA_DESCRIPTOR *v21; // rax
  const void *v22; // rdx
  __int64 (__fastcall *v23)(__int64, _QWORD, __int64, __int64, _QWORD *, int *); // rax
  int v24; // eax
  const struct _TlgProvider_t *v25; // rcx
  int v26; // ebx
  unsigned int v27; // r9d
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // r8
  int PortRssInfo; // eax
  int v34; // ecx
  int v35; // eax
  bool v36; // cf
  __int16 i; // ax
  unsigned int v38; // eax
  const struct _TlgProvider_t *v39; // rcx
  const struct _TlgProvider_t *v40; // rcx
  const struct _TlgProvider_t *v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // rax
  int (__fastcall *v45)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *); // rax
  int v46; // eax
  _DWORD *v47; // rax
  __int64 cData; // [rsp+20h] [rbp-E0h]
  int cDataa; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  unsigned int v53; // [rsp+40h] [rbp-C0h] BYREF
  char v54; // [rsp+44h] [rbp-BCh]
  unsigned int v55; // [rsp+48h] [rbp-B8h]
  BOOL v56; // [rsp+4Ch] [rbp-B4h]
  int v57; // [rsp+50h] [rbp-B0h] BYREF
  int v58; // [rsp+54h] [rbp-ACh] BYREF
  int v59; // [rsp+58h] [rbp-A8h] BYREF
  int v60; // [rsp+5Ch] [rbp-A4h] BYREF
  int v61; // [rsp+60h] [rbp-A0h] BYREF
  int v62; // [rsp+64h] [rbp-9Ch] BYREF
  int v63; // [rsp+68h] [rbp-98h] BYREF
  int v64; // [rsp+6Ch] [rbp-94h] BYREF
  int v65; // [rsp+70h] [rbp-90h] BYREF
  int v66; // [rsp+74h] [rbp-8Ch] BYREF
  int v67; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v68; // [rsp+7Ch] [rbp-84h] BYREF
  int v69; // [rsp+80h] [rbp-80h] BYREF
  int v70; // [rsp+84h] [rbp-7Ch] BYREF
  int v71; // [rsp+88h] [rbp-78h] BYREF
  __int64 v72; // [rsp+90h] [rbp-70h]
  _BYTE *v73; // [rsp+98h] [rbp-68h]
  __int64 v74; // [rsp+A0h] [rbp-60h]
  __int64 v75; // [rsp+A8h] [rbp-58h]
  _BYTE *v76; // [rsp+B0h] [rbp-50h]
  GUID v77; // [rsp+B8h] [rbp-48h] BYREF
  GUID v78; // [rsp+C8h] [rbp-38h] BYREF
  GUID v79; // [rsp+D8h] [rbp-28h] BYREF
  GUID v80; // [rsp+E8h] [rbp-18h] BYREF
  GUID v81; // [rsp+F8h] [rbp-8h] BYREF
  GUID v82; // [rsp+108h] [rbp+8h] BYREF
  GUID v83; // [rsp+118h] [rbp+18h] BYREF
  GUID v84; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v85[5]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v86[32]; // [rsp+160h] [rbp+60h] BYREF
  char v87[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v88; // [rsp+1A0h] [rbp+A0h]
  __int64 v89; // [rsp+1A8h] [rbp+A8h]
  int *v90; // [rsp+1B0h] [rbp+B0h]
  __int64 v91; // [rsp+1B8h] [rbp+B8h]
  int *v92; // [rsp+1C0h] [rbp+C0h]
  __int64 v93; // [rsp+1C8h] [rbp+C8h]
  int *v94; // [rsp+1D0h] [rbp+D0h]
  __int64 v95; // [rsp+1D8h] [rbp+D8h]
  char v96; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v97; // [rsp+200h] [rbp+100h]
  __int64 v98; // [rsp+208h] [rbp+108h]
  int *v99; // [rsp+210h] [rbp+110h]
  __int64 v100; // [rsp+218h] [rbp+118h]
  int *v101; // [rsp+220h] [rbp+120h]
  __int64 v102; // [rsp+228h] [rbp+128h]
  char v103; // [rsp+230h] [rbp+130h] BYREF
  int *v104; // [rsp+250h] [rbp+150h]
  __int64 v105; // [rsp+258h] [rbp+158h]
  int *v106; // [rsp+260h] [rbp+160h]
  __int64 v107; // [rsp+268h] [rbp+168h]
  int *v108; // [rsp+270h] [rbp+170h]
  __int64 v109; // [rsp+278h] [rbp+178h]
  char v110[32]; // [rsp+280h] [rbp+180h] BYREF
  unsigned int *v111; // [rsp+2A0h] [rbp+1A0h]
  int v112; // [rsp+2A8h] [rbp+1A8h]
  int v113; // [rsp+2ACh] [rbp+1ACh]
  int *v114; // [rsp+2B0h] [rbp+1B0h]
  int v115; // [rsp+2B8h] [rbp+1B8h]
  int v116; // [rsp+2BCh] [rbp+1BCh]
  int *v117; // [rsp+2C0h] [rbp+1C0h]
  int v118; // [rsp+2C8h] [rbp+1C8h]
  int v119; // [rsp+2CCh] [rbp+1CCh]

  v75 = a5;
  v72 = a3;
  v74 = a1;
  v73 = a4;
  v76 = a6;
  v56 = 0;
  v55 = 0;
  memset(v85, 0, sizeof(v85));
  v9 = 128;
  v54 = 1;
  if ( a2 )
  {
    v10 = *(_DWORD *)(a2 + 4);
    HIDWORD(v85[0]) = *(_DWORD *)(a2 + 16);
    v85[3] = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v57 = 40;
    v23 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD *, int *))(RssControl + 8);
    HIDWORD(v85[0]) = 2;
    v10 = 0;
    v24 = v23(a1, 0LL, 7LL, 66055LL, v85, &v57);
    v26 = v24;
    if ( v24 < 0 )
    {
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
      {
        v27 = *(_DWORD *)(a3 + 52);
        *(_QWORD *)&v77.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v77.Data4 = v27;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v77, v27, 3, v24);
      }
      if ( (unsigned int)dword_1C01C8AC0 <= 5 || !TlgKeywordOn(v25, 0x200000000000uLL) )
        return 0;
      v58 = *(_DWORD *)(a3 + 52);
      v97 = &v58;
      v99 = &v59;
      v101 = &v60;
      v59 = 3;
      v60 = v26;
      v98 = 4LL;
      v100 = 4LL;
      v102 = 4LL;
      v21 = (EVENT_DATA_DESCRIPTOR *)&v96;
      v22 = &unk_1C01A35A1;
      goto LABEL_17;
    }
  }
  v11 = RssQueryPortIndex(a1, v10, &v53);
  PoolWithTag = 0LL;
  v16 = v11;
  if ( v11 < 0 )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
    {
      v17 = *(_DWORD *)(a3 + 52);
      *(_QWORD *)&v78.Data1 = RssGroupStartingIndex;
      *(_QWORD *)v78.Data4 = v17;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v78, v17, 4, v11);
    }
    if ( (unsigned int)dword_1C01C8AC0 <= 5 || !TlgKeywordOn(v13, 0x200000000000uLL) )
      return 0;
    v61 = *(_DWORD *)(a3 + 52);
    v104 = &v61;
    v106 = &v62;
    v108 = &v63;
    v62 = 4;
    v63 = v16;
    v105 = 4LL;
    v107 = 4LL;
    v109 = 4LL;
    v21 = (EVENT_DATA_DESCRIPTOR *)&v103;
    v22 = &unk_1C01A34E2;
LABEL_17:
    TlgWrite(v18, v22, v19, v20, 5u, v21);
    return 0;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    LODWORD(pData) = HIDWORD(v85[0]);
    LODWORD(cData) = v53;
    WPP_SF_ddD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_c60ffcf8da0130509808c0b85ad15d0e_Traceguids,
      v10,
      cData,
      pData);
  }
  v28 = RssAdapterList;
  v29 = (__int64)&RssAdapterList;
  if ( (__int64 *)RssAdapterList != &RssAdapterList )
  {
    while ( 1 )
    {
      PoolWithTag = (unsigned __int8 *)v28;
      if ( *(_DWORD *)(v28 + 124) == v53 )
        break;
      v28 = *(_QWORD *)v28;
      if ( (__int64 *)v28 == &RssAdapterList )
        goto LABEL_29;
    }
    v12 = 1LL;
    _InterlockedAdd((volatile signed __int32 *)(v28 + 136), 1u);
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
    {
      v30 = *(_QWORD *)(v28 + 96);
      *(_QWORD *)v79.Data4 = 0LL;
      pDataa = *(_DWORD *)(v28 + 128);
      *(_QWORD *)&v79.Data1 = &unk_1C01CB4E4;
      *(_DWORD *)v79.Data4 = v53;
      Template_qqqc(v30, 1LL, &v79, v53, *(_DWORD *)(v30 + 52), pDataa, 1);
      v29 = (__int64)&RssAdapterList;
    }
LABEL_29:
    if ( (__int64 *)v28 != &RssAdapterList )
      goto LABEL_84;
    PoolWithTag = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)&v80.Data1 = &unk_1C01CB4E4;
    *(_QWORD *)v80.Data4 = v53;
    LODWORD(cData) = 9;
    EtwEx_tidActivityInfo((__int64)&RssAdapterList, &ActivityStart, &v80, v14, cData);
  }
  v31 = v72;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x80000) != 0 )
  {
    *(_QWORD *)v81.Data4 = 0LL;
    *(_QWORD *)&v81.Data1 = &unk_1C01CB4E4;
    cDataa = *(_DWORD *)(v72 + 52);
    *(_DWORD *)v81.Data4 = v53;
    Template_qqqq(v29, &RSS_PORT_CHANGE, &v81, v53, cDataa, v10, 1);
  }
  v32 = (__int64)v73;
  if ( !v73 )
  {
    PortRssInfo = RssQueryPortRssInfo(v74, v10, v53, 0, (__int64)v86);
    v32 = (__int64)v86;
    v16 = PortRssInfo;
    v73 = v86;
  }
  if ( v16 >= 0 )
  {
    v34 = *(_DWORD *)(v32 + 4);
    v35 = 0;
    v14 = 768LL;
    v12 = (v34 & 1) != 0;
    v29 = v34 & 0xFFFF00;
    if ( (v29 & 0x100) != 0 )
      v35 = 768;
    if ( (v29 & 0x400) != 0 )
    {
      v35 |= 0x1C00u;
    }
    else if ( (v29 & 0x200) != 0 )
    {
      v35 |= 0x1400u;
    }
    if ( v12 && v35 )
    {
      v36 = *(_BYTE *)(v32 + 1) < 2u;
      v56 = v12 | v35;
      if ( !v36 )
      {
        if ( *(_WORD *)(v32 + 16) < 0x80u )
          v9 = *(_WORD *)(v32 + 16);
        v54 = 0;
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
      v38 = *(_DWORD *)(v32 + 12);
      v29 = v9;
      if ( v38 < v9 )
        v29 = v38;
      v55 = v29;
    }
    else
    {
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x80000) != 0 )
      {
        *(_QWORD *)&v82.Data1 = &unk_1C01CB4E4;
        *(_QWORD *)v82.Data4 = v53;
        Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_NOT_SUPPORTED, &v82, v53);
        v32 = (__int64)v73;
      }
      v16 = -1073741637;
    }
  }
  if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn((TraceLoggingHProvider)v29, 0x200000000000uLL) )
  {
    v64 = *(_DWORD *)(v31 + 52);
    v65 = *(_DWORD *)(v32 + 12);
    v66 = *(_DWORD *)(v32 + 8);
    v67 = *(_DWORD *)(v32 + 4);
    v88 = &v64;
    v90 = &v65;
    v92 = &v66;
    v94 = &v67;
    v89 = 4LL;
    v91 = 4LL;
    v93 = 4LL;
    v95 = 4LL;
    TlgWrite(v39, &unk_1C01A3525, (LPCGUID)v32, (LPCGUID)v14, 6u, (EVENT_DATA_DESCRIPTOR *)v87);
  }
  if ( v16 >= 0 )
  {
    PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v9 + 168LL, 0x41737352u);
    if ( !PoolWithTag )
    {
      v32 = 1LL;
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
      {
        *(_QWORD *)&v83.Data1 = &unk_1C01CB4E4;
        *(_QWORD *)v83.Data4 = v53;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v83, v53, 1, 23);
        v32 = 1LL;
      }
      if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn(v40, 0x200000000000uLL) )
      {
        v113 = 0;
        v116 = 0;
        v119 = 0;
        v68 = v53;
        v111 = &v68;
        v114 = &v69;
        v117 = &v70;
        v69 = v32;
        v70 = -1073741801;
        v112 = 4;
        v115 = 4;
        v118 = 4;
        TlgWrite(v41, &unk_1C01A349F, (LPCGUID)v32, (LPCGUID)v14, 5u, (EVENT_DATA_DESCRIPTOR *)v110);
      }
      v16 = -1073741801;
    }
  }
  if ( v16 < 0 )
    goto LABEL_91;
  v42 = v74;
  v43 = v74;
  *((_DWORD *)PoolWithTag + 31) = v53;
  if ( (int)RssUpdateAdapterProcessorInfo(v43, v10, PoolWithTag) < 0 )
    goto LABEL_91;
  if ( v55 < PoolWithTag[161] )
    PoolWithTag[161] = v55;
  v44 = RssControl;
  *((_WORD *)PoolWithTag + 78) = 0;
  v45 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *))(v44 + 8);
  v71 = 2;
  if ( v45(v42, v10, 7LL, 65808LL, PoolWithTag + 156, &v71) < 0 )
  {
LABEL_91:
    if ( PoolWithTag )
    {
      RssTraceAdapterActivityStop(v53, v12, v32, v14);
      ExFreePoolWithTag(PoolWithTag, 0x41737352u);
    }
    return 0;
  }
  *((_QWORD *)PoolWithTag + 12) = v31;
  *((_DWORD *)PoolWithTag + 34) = 1;
  *((_DWORD *)PoolWithTag + 32) = v10;
  KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 2);
  *((_DWORD *)PoolWithTag + 35) = v56;
  v46 = v54 & 1;
  *((_QWORD *)PoolWithTag + 13) = 0LL;
  *((_DWORD *)PoolWithTag + 37) = 32 * v46;
  PoolWithTag[160] = 0;
  *((_DWORD *)PoolWithTag + 33) = 0;
  *((_QWORD *)PoolWithTag + 11) = 0LL;
  *((_WORD *)PoolWithTag + 60) = v9;
  *((_DWORD *)PoolWithTag + 36) = 11;
  RssInsertAdapter(PoolWithTag);
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x80000) != 0 )
  {
    *(_QWORD *)&v84.Data1 = &unk_1C01CB4E4;
    *(_QWORD *)v84.Data4 = v53;
    Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_BIND_COMPLETE, &v84, v53);
  }
LABEL_84:
  v47 = (_DWORD *)v75;
  *(_QWORD *)(v75 + 8) = PoolWithTag;
  *v47 = v10;
  if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(PoolWithTag, v85)
    && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) != 0 )
  {
    *v76 = 1;
  }
  if ( HIDWORD(v85[0]) == 1 && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) == 0 )
    RssStartStaticAdapter(PoolWithTag, 4294967293LL);
  return 1;
}
