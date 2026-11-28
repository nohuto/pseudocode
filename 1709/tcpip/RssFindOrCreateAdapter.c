/*
 * XREFs of RssFindOrCreateAdapter @ 0x1C0216E6C
 * Callers:
 *     RssControlAddInterface @ 0x1C0216540 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 * Callees:
 *     RssTraceAdapterActivityStop @ 0x1C0003E3C (RssTraceAdapterActivityStop.c)
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 *     McTemplateK0q @ 0x1C013B110 (McTemplateK0q.c)
 *     McTemplateK0qqq @ 0x1C015F454 (McTemplateK0qqq.c)
 *     WPP_SF_DDd @ 0x1C018ED20 (WPP_SF_DDd_ea_1C018ED20.c)
 *     McTemplateK0qqqc @ 0x1C01AF260 (McTemplateK0qqqc.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C02162E4 (RssUpdateAdapterProcessorInfo.c)
 *     RssQueryPortIndex @ 0x1C0216990 (RssQueryPortIndex.c)
 *     RssQueryPortRssInfo @ 0x1C0217310 (RssQueryPortRssInfo.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C0241190 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C024122C (RssStartStaticAdapter.c)
 *     RssInsertAdapter @ 0x1C02412C0 (RssInsertAdapter.c)
 */

char __fastcall RssFindOrCreateAdapter(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, _BYTE *a6)
{
  unsigned __int16 v9; // r14
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64, _QWORD *, int *); // rax
  signed int v11; // eax
  const GUID *v12; // r8
  const GUID *v13; // r9
  signed int v14; // ebx
  unsigned int v15; // ebx
  signed int v16; // eax
  const GUID *v17; // r8
  __int64 v18; // r9
  int v19; // r15d
  __int64 v20; // rdi
  const GUID *v21; // r8
  unsigned __int8 *PoolWithTag; // rbx
  _BYTE *v23; // r10
  int v24; // edx
  int v25; // ecx
  bool v26; // cf
  unsigned int v27; // ecx
  const GUID *v28; // r9
  __int64 v29; // rsi
  unsigned int v30; // edi
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  int (__fastcall *v34)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *); // rax
  _DWORD *v35; // rax
  unsigned int v37; // edi
  unsigned int v38; // r9d
  unsigned int v39; // r9d
  __int64 v40; // rcx
  int PortRssInfo; // eax
  __int16 i; // ax
  __int64 cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  unsigned int Arg0; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v47; // [rsp+44h] [rbp-BCh]
  unsigned int v48; // [rsp+48h] [rbp-B8h]
  unsigned int v49; // [rsp+4Ch] [rbp-B4h]
  int v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  int v52; // [rsp+60h] [rbp-A0h] BYREF
  int v53; // [rsp+64h] [rbp-9Ch] BYREF
  signed int v54; // [rsp+68h] [rbp-98h] BYREF
  int v55; // [rsp+6Ch] [rbp-94h] BYREF
  int v56; // [rsp+70h] [rbp-90h] BYREF
  int v57; // [rsp+74h] [rbp-8Ch] BYREF
  int v58; // [rsp+78h] [rbp-88h] BYREF
  int v59; // [rsp+7Ch] [rbp-84h] BYREF
  int v60; // [rsp+80h] [rbp-80h] BYREF
  int v61; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v62; // [rsp+88h] [rbp-78h] BYREF
  int v63; // [rsp+8Ch] [rbp-74h] BYREF
  int v64; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+94h] [rbp-6Ch] BYREF
  int v66; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v67; // [rsp+A0h] [rbp-60h]
  __int64 v68; // [rsp+A8h] [rbp-58h]
  __int64 v69; // [rsp+B0h] [rbp-50h]
  _BYTE *v70; // [rsp+B8h] [rbp-48h]
  GUID Activity; // [rsp+C0h] [rbp-40h] BYREF
  GUID v72; // [rsp+D0h] [rbp-30h] BYREF
  GUID v73; // [rsp+E0h] [rbp-20h] BYREF
  GUID v74; // [rsp+F0h] [rbp-10h] BYREF
  GUID v75; // [rsp+100h] [rbp+0h] BYREF
  GUID v76; // [rsp+110h] [rbp+10h] BYREF
  GUID v77; // [rsp+120h] [rbp+20h] BYREF
  GUID v78; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v79[5]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v80[24]; // [rsp+168h] [rbp+68h] BYREF
  char v81[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v82; // [rsp+1A0h] [rbp+A0h]
  __int64 v83; // [rsp+1A8h] [rbp+A8h]
  int *v84; // [rsp+1B0h] [rbp+B0h]
  __int64 v85; // [rsp+1B8h] [rbp+B8h]
  int *v86; // [rsp+1C0h] [rbp+C0h]
  __int64 v87; // [rsp+1C8h] [rbp+C8h]
  int *v88; // [rsp+1D0h] [rbp+D0h]
  __int64 v89; // [rsp+1D8h] [rbp+D8h]
  char v90[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v91; // [rsp+200h] [rbp+100h]
  __int64 v92; // [rsp+208h] [rbp+108h]
  int *v93; // [rsp+210h] [rbp+110h]
  __int64 v94; // [rsp+218h] [rbp+118h]
  signed int *v95; // [rsp+220h] [rbp+120h]
  __int64 v96; // [rsp+228h] [rbp+128h]
  char v97[32]; // [rsp+230h] [rbp+130h] BYREF
  int *v98; // [rsp+250h] [rbp+150h]
  __int64 v99; // [rsp+258h] [rbp+158h]
  int *v100; // [rsp+260h] [rbp+160h]
  __int64 v101; // [rsp+268h] [rbp+168h]
  int *v102; // [rsp+270h] [rbp+170h]
  __int64 v103; // [rsp+278h] [rbp+178h]
  char v104[32]; // [rsp+280h] [rbp+180h] BYREF
  unsigned int *v105; // [rsp+2A0h] [rbp+1A0h]
  __int64 v106; // [rsp+2A8h] [rbp+1A8h]
  int *v107; // [rsp+2B0h] [rbp+1B0h]
  __int64 v108; // [rsp+2B8h] [rbp+1B8h]
  int *v109; // [rsp+2C0h] [rbp+1C0h]
  __int64 v110; // [rsp+2C8h] [rbp+1C8h]

  v69 = a5;
  v51 = a3;
  v68 = a1;
  v67 = a4;
  v70 = a6;
  v50 = 0;
  v49 = 0;
  memset(v79, 0, sizeof(v79));
  v9 = 128;
  v47 = 1;
  if ( a2 )
  {
    v37 = *(_DWORD *)(a2 + 4);
    HIDWORD(v79[0]) = *(_DWORD *)(a2 + 16);
    v79[3] = *(_QWORD *)(a2 + 32);
    v48 = v37;
  }
  else
  {
    v48 = 0;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD *, int *))(RssControl + 8);
    v66 = 40;
    HIDWORD(v79[0]) = 2;
    v11 = v10(a1, 0LL, 7LL, 66055LL, v79, &v66);
    v14 = v11;
    if ( v11 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
      {
        v38 = *(_DWORD *)(a3 + 52);
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = v38;
        *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
        McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, v38, 3u, v11);
      }
      if ( hProvider > 5u
        && (qword_1C01EFB60 & 0x200000000000LL) != 0
        && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
      {
        v52 = *(_DWORD *)(a3 + 52);
        v91 = &v52;
        v93 = &v53;
        v95 = &v54;
        v53 = 3;
        v54 = v14;
        v92 = 4LL;
        v94 = 4LL;
        v96 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C3508, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)v90);
      }
      return 0;
    }
  }
  v15 = v48;
  v16 = RssQueryPortIndex(a1, v48, &Arg0);
  v19 = v16;
  if ( v16 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
    {
      v39 = *(_DWORD *)(a3 + 52);
      *(_DWORD *)&v72.Data4[4] = 0;
      *(_DWORD *)v72.Data4 = v39;
      *(_QWORD *)&v72.Data1 = RssGroupStartingIndex;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v72, v39, 4u, v16);
    }
    if ( hProvider > 5u
      && (qword_1C01EFB60 & 0x200000000000LL) != 0
      && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
    {
      v55 = *(_DWORD *)(a3 + 52);
      v98 = &v55;
      v100 = &v56;
      v102 = &v57;
      v56 = 4;
      v57 = v19;
      v99 = 4LL;
      v101 = 4LL;
      v103 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C354B, v17, (LPCGUID)v18, 5u, (EVENT_DATA_DESCRIPTOR *)v97);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
  {
    LODWORD(pData) = HIDWORD(v79[0]);
    LODWORD(cData) = Arg0;
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_35bf61cca87832be1551880e092f7474_Traceguids,
      v15,
      cData,
      pData);
  }
  v20 = RssAdapterList;
  v21 = (const GUID *)&unk_1C01F2564;
  if ( (__int64 *)RssAdapterList == &RssAdapterList )
  {
LABEL_11:
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)&v74.Data1 = &unk_1C01F2564;
      *(_QWORD *)v74.Data4 = Arg0;
      LODWORD(cData) = 9;
      EtwEx_tidActivityInfo((__int64)&RssAdapterList, &ActivityStart, &v74, v18, cData);
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x80000) != 0 )
    {
      *(_QWORD *)&v75.Data1 = &unk_1C01F2564;
      *(_QWORD *)v75.Data4 = Arg0;
      McTemplateK0qqqq(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v75, Arg0, *(_DWORD *)(v51 + 52), v15, 1);
    }
    v23 = v67;
    if ( !v67 )
    {
      PortRssInfo = RssQueryPortRssInfo(v68, v15, Arg0, 0LL, v80);
      v23 = v80;
      v19 = PortRssInfo;
      v67 = v80;
    }
    PoolWithTag = 0LL;
    if ( v19 >= 0 )
    {
      v21 = (const GUID *)*((unsigned int *)v23 + 1);
      v18 = *((_DWORD *)v23 + 1) & 1;
      v24 = (*((_DWORD *)v23 + 1) & 0x100) != 0 ? 0x300 : 0;
      if ( ((unsigned __int16)v21 & 0x400) != 0 )
      {
        v24 |= 0x1C00u;
      }
      else if ( ((unsigned __int16)v21 & 0x200) != 0 )
      {
        v24 |= 0x1400u;
      }
      v25 = v24 | 0x4100;
      if ( ((unsigned __int16)v21 & 0x800) == 0 )
        v25 = v24;
      if ( ((unsigned __int16)v21 & 0x2000) != 0 )
      {
        v25 |= 0x8C00u;
      }
      else if ( ((unsigned __int16)v21 & 0x1000) != 0 )
      {
        v25 |= 0x8400u;
      }
      if ( (_DWORD)v18 && v25 )
      {
        v26 = v23[1] < 2u;
        v50 = v25 | v18;
        if ( !v26 )
        {
          if ( *((_WORD *)v23 + 8) < 0x80u )
            v9 = *((_WORD *)v23 + 8);
          v47 = 0;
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
            v19 = -1073741811;
          }
        }
        v27 = v9;
        if ( *((_DWORD *)v23 + 3) < (unsigned int)v9 )
          v27 = *((_DWORD *)v23 + 3);
        v49 = v27;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x80000) != 0 )
        {
          *(_QWORD *)v76.Data4 = Arg0;
          *(_QWORD *)&v76.Data1 = &unk_1C01F2564;
          McTemplateK0q(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v76, Arg0);
          v23 = v67;
        }
        v19 = -1073741637;
      }
    }
    if ( hProvider > 5u
      && (qword_1C01EFB60 & 0x200000000000LL) != 0
      && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
    {
      v83 = 4LL;
      v85 = 4LL;
      v87 = 4LL;
      v58 = *(_DWORD *)(v51 + 52);
      v59 = *((_DWORD *)v23 + 3);
      v60 = *((_DWORD *)v23 + 2);
      v61 = *((_DWORD *)v23 + 1);
      v82 = &v58;
      v84 = &v59;
      v86 = &v60;
      v88 = &v61;
      v89 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C3449, v21, (LPCGUID)v18, 6u, (EVENT_DATA_DESCRIPTOR *)v81);
    }
    if ( v19 >= 0 )
    {
      PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v9 + 168LL, 0x41737352u);
      if ( !PoolWithTag )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
        {
          *(_DWORD *)&v77.Data4[4] = 0;
          *(_QWORD *)&v77.Data1 = &unk_1C01F2564;
          *(_DWORD *)v77.Data4 = Arg0;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_FAILURE,
            &v77,
            Arg0,
            1u,
            0xC0000017);
        }
        if ( hProvider > 5u
          && (qword_1C01EFB60 & 0x200000000000LL) != 0
          && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
        {
          v62 = Arg0;
          v105 = &v62;
          v107 = &v63;
          v109 = &v64;
          v63 = 1;
          v64 = -1073741801;
          v106 = 4LL;
          v108 = 4LL;
          v110 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1C01C34C5,
            (LPCGUID)1,
            v28,
            5u,
            (EVENT_DATA_DESCRIPTOR *)v104);
        }
        v19 = -1073741801;
      }
    }
    if ( v19 >= 0 )
    {
      v29 = v68;
      v30 = v48;
      v31 = v68;
      v32 = v48;
      *((_DWORD *)PoolWithTag + 31) = Arg0;
      if ( (int)RssUpdateAdapterProcessorInfo(v31, v32, (__int64)PoolWithTag) >= 0 )
      {
        if ( v49 < PoolWithTag[161] )
          PoolWithTag[161] = v49;
        v33 = RssControl;
        *((_WORD *)PoolWithTag + 78) = 0;
        v34 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int8 *, int *))(v33 + 8);
        v65 = 2;
        if ( v34(v29, v30, 7LL, 65808LL, PoolWithTag + 156, &v65) >= 0 )
        {
          *((_QWORD *)PoolWithTag + 12) = v51;
          *((_DWORD *)PoolWithTag + 34) = 1;
          *((_DWORD *)PoolWithTag + 32) = v30;
          KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 2);
          *((_DWORD *)PoolWithTag + 35) = v50;
          *((_DWORD *)PoolWithTag + 37) = 32 * v47;
          *((_QWORD *)PoolWithTag + 13) = 0LL;
          PoolWithTag[160] = 0;
          *((_DWORD *)PoolWithTag + 33) = 0;
          *((_QWORD *)PoolWithTag + 11) = 0LL;
          *((_WORD *)PoolWithTag + 60) = v9;
          *((_DWORD *)PoolWithTag + 36) = 11;
          RssInsertAdapter(PoolWithTag);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x80000) != 0 )
          {
            *(_QWORD *)v78.Data4 = Arg0;
            *(_QWORD *)&v78.Data1 = &unk_1C01F2564;
            McTemplateK0q(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_BIND_COMPLETE, &v78, Arg0);
          }
          goto LABEL_47;
        }
      }
    }
    if ( PoolWithTag )
    {
      RssTraceAdapterActivityStop(Arg0);
      ExFreePoolWithTag(PoolWithTag, 0x41737352u);
    }
    return 0;
  }
  while ( 1 )
  {
    PoolWithTag = (unsigned __int8 *)v20;
    if ( *(_DWORD *)(v20 + 124) == Arg0 )
      break;
    v20 = *(_QWORD *)v20;
    if ( (__int64 *)v20 == &RssAdapterList )
      goto LABEL_9;
  }
  _InterlockedAdd((volatile signed __int32 *)(v20 + 136), 1u);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
  {
    v40 = *(_QWORD *)(v20 + 96);
    *(_QWORD *)v73.Data4 = 0LL;
    pDataa = *(_DWORD *)(v20 + 128);
    *(_QWORD *)&v73.Data1 = &unk_1C01F2564;
    *(_DWORD *)v73.Data4 = Arg0;
    McTemplateK0qqqc(&MICROSOFT_TCPIP_PROVIDER_Context, 1LL, &v73, Arg0, *(_DWORD *)(v40 + 52), pDataa, 1);
    v21 = (const GUID *)&unk_1C01F2564;
  }
LABEL_9:
  if ( (__int64 *)v20 == &RssAdapterList )
  {
    v15 = v48;
    goto LABEL_11;
  }
  v30 = v48;
LABEL_47:
  v35 = (_DWORD *)v69;
  *(_QWORD *)(v69 + 8) = PoolWithTag;
  *v35 = v30;
  if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(PoolWithTag, v79)
    && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) != 0 )
  {
    *v70 = 1;
  }
  if ( HIDWORD(v79[0]) == 1 && ((*((_DWORD *)PoolWithTag + 38) - 2) & 0xFFFFFFFD) == 0 )
    RssStartStaticAdapter(PoolWithTag);
  return 1;
}
