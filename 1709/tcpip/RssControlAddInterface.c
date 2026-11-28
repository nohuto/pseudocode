/*
 * XREFs of RssControlAddInterface @ 0x1C0216540
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     RssTraceBindingActivityStop @ 0x1C00A2754 (RssTraceBindingActivityStop.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qq @ 0x1C0122EE4 (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C015F454 (McTemplateK0qqq.c)
 *     McTemplateK0qh @ 0x1C01AF0DC (McTemplateK0qh.c)
 *     McTemplateK0qhq @ 0x1C01AF14C (McTemplateK0qhq.c)
 *     RssQueryPortIndex @ 0x1C0216990 (RssQueryPortIndex.c)
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0217310 (RssQueryPortRssInfo.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0217714 (RssQueueBindingWorkItemUnderLock.c)
 *     RssQueryInterfacePortInformation @ 0x1C0221EF0 (RssQueryInterfacePortInformation.c)
 *     RssUpdateActiveProcessorCount @ 0x1C0222568 (RssUpdateActiveProcessorCount.c)
 *     RssQueueResetInitialState @ 0x1C0243010 (RssQueueResetInitialState.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, void *a3)
{
  __int16 v5; // r15
  _DWORD *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r9
  PVOID *v9; // rax
  PVOID *v10; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  unsigned int *v12; // rbx
  __int64 v13; // r9
  unsigned int v14; // r15d
  char *PoolWithTag; // rax
  const GUID *v16; // r9
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  const GUID *v18; // r9
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v19; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v20; // rcx
  _QWORD *v21; // rax
  unsigned int i; // r15d
  _BYTE *v23; // r9
  char *v24; // rdx
  void *v25; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v26; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v27; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v30; // [rsp+32h] [rbp-CEh]
  unsigned int v31; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v32; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+48h] [rbp-B8h] BYREF
  int v35; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v36; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+54h] [rbp-ACh] BYREF
  int v38; // [rsp+58h] [rbp-A8h] BYREF
  GUID v39; // [rsp+60h] [rbp-A0h] BYREF
  GUID v40; // [rsp+70h] [rbp-90h] BYREF
  GUID v41; // [rsp+80h] [rbp-80h] BYREF
  GUID Activity; // [rsp+90h] [rbp-70h] BYREF
  GUID v43; // [rsp+A0h] [rbp-60h] BYREF
  GUID v44; // [rsp+B0h] [rbp-50h] BYREF
  GUID v45; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v46[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v47; // [rsp+D4h] [rbp-2Ch]
  char v48[32]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v49; // [rsp+110h] [rbp+10h]
  __int64 v50; // [rsp+118h] [rbp+18h]
  int *v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]
  int *v53; // [rsp+130h] [rbp+30h]
  __int64 v54; // [rsp+138h] [rbp+38h]
  char v55[32]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  int *v58; // [rsp+170h] [rbp+70h]
  __int64 v59; // [rsp+178h] [rbp+78h]
  int *v60; // [rsp+180h] [rbp+80h]
  __int64 v61; // [rsp+188h] [rbp+88h]

  v30 = a1;
  v33 = 0LL;
  v29[0] = 0;
  v5 = a1;
  v6 = 0LL;
  if ( a1 != 2 && a1 != 23 )
    return;
  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v9 = (PVOID *)RssBindingList;
  do
  {
    if ( v9 == &RssBindingList )
    {
      v12 = 0LL;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        *(_QWORD *)&v40.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v40.Data4 = a2;
        LODWORD(Timeout) = 8;
        EtwEx_tidActivityInfo((__int64)&RssBindingList, &ActivityStart, &v40, v8, (__int64)Timeout);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x80000) != 0 )
      {
        *(_QWORD *)v41.Data4 = a2;
        *(_QWORD *)&v41.Data1 = RssGroupStartingIndex;
        McTemplateK0qhq(&MICROSOFT_TCPIP_PROVIDER_Context, v7, &v41, a2, v5, 1);
      }
      v32 = a2;
      RssQueryPortIndex(a3, 0LL, &v32);
      LOBYTE(v13) = 1;
      if ( (int)RssQueryPortRssInfo(a3, 0LL, v32, v13, v46) < 0 )
        v14 = 0;
      else
        v14 = ((v47 & 0x10000000) != 0) + 1;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x80000) != 0 )
      {
        *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = a2;
        McTemplateK0qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_BINDING_CAPABILITY,
          &Activity,
          a2,
          v14);
      }
      if ( v14 )
      {
        if ( v14 != 2 )
        {
          v6 = v33;
          v31 = 1;
          goto LABEL_35;
        }
        if ( (int)RssQueryInterfacePortInformation(a3, a2, &v33) >= 0 )
        {
          v6 = v33;
          v31 = v33[1];
LABEL_35:
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x42737352u);
          v12 = (unsigned int *)PoolWithTag;
          if ( PoolWithTag )
          {
            *((_DWORD *)PoolWithTag + 32) = 0;
            *((_DWORD *)PoolWithTag + 12) = 0;
            *((_QWORD *)PoolWithTag + 4) = 0LL;
            *((_QWORD *)PoolWithTag + 2) = 0LL;
            *((_DWORD *)PoolWithTag + 33) = 1;
            KeInitializeMutex((PRKMUTEX)(PoolWithTag + 64), 1u);
            *((_QWORD *)v12 + 7) = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v31, 0x42737352u);
            *((_QWORD *)v12 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
            CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
            *((_QWORD *)v12 + 3) = CacheAwareRundownProtection;
            if ( *((_QWORD *)v12 + 7) )
            {
              v19 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 5);
              if ( v19 )
              {
                if ( CacheAwareRundownProtection )
                {
                  ExWaitForRundownProtectionReleaseCacheAware(v19);
                  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v12 + 3));
                  v12[13] = a2;
                  if ( v30 == 2 )
                  {
                    v20 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 5);
                    *((_QWORD *)v12 + 4) = a3;
                  }
                  else
                  {
                    v20 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 3);
                    *((_QWORD *)v12 + 2) = a3;
                  }
                  ExReInitializeRundownProtectionCacheAware(v20);
                  if ( v14 == 1 )
                  {
                    if ( (unsigned __int8)RssFindOrCreateAdapter(
                                            (_DWORD)a3,
                                            0,
                                            (_DWORD)v12,
                                            (unsigned int)v46,
                                            *((_QWORD *)v12 + 7),
                                            (__int64)v29) )
                      ++v12[12];
                  }
                  else
                  {
                    for ( i = 0; i < v6[1]; ++i )
                    {
                      v23 = v46;
                      v24 = (char *)v6 + i * v6[3] + v6[2];
                      if ( *((_DWORD *)v24 + 1) )
                        LODWORD(v23) = 0;
                      if ( (unsigned __int8)RssFindOrCreateAdapter(
                                              (_DWORD)a3,
                                              (_DWORD)v24,
                                              (_DWORD)v12,
                                              (_DWORD)v23,
                                              *((_QWORD *)v12 + 7) + 16LL * v12[12],
                                              (__int64)v29) )
                        ++v12[12];
                    }
                  }
                  v12[32] |= 0x18u;
                  RssQueueBindingWorkItemUnderLock(v12);
                  v21 = (_QWORD *)qword_1C01F1E08;
                  if ( *(PVOID **)qword_1C01F1E08 != &RssBindingList )
                    __fastfail(3u);
                  v5 = v30;
                  *(_QWORD *)v12 = &RssBindingList;
                  *((_QWORD *)v12 + 1) = v21;
                  *v21 = v12;
                  qword_1C01F1E08 = (__int64)v12;
                  goto LABEL_12;
                }
              }
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
            {
              *(_DWORD *)&v45.Data4[4] = 0;
              *(_DWORD *)v45.Data4 = a2;
              *(_QWORD *)&v45.Data1 = RssGroupStartingIndex;
              McTemplateK0qqq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_FAILURE,
                &v45,
                a2,
                0,
                0xC0000017);
            }
            if ( hProvider > 5u
              && (qword_1C01EFB60 & 0x200000000000LL) != 0
              && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
            {
              v38 = -1073741801;
              v58 = &v37;
              v36 = a2;
              v60 = &v38;
              v37 = 0;
              v56 = &v36;
              v57 = 4LL;
              v59 = 4LL;
              v61 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C3406, 0LL, v18, 5u, (EVENT_DATA_DESCRIPTOR *)v55);
            }
          }
          else
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
            {
              *(_DWORD *)&v43.Data4[4] = 0;
              *(_DWORD *)v43.Data4 = a2;
              *(_QWORD *)&v43.Data1 = RssGroupStartingIndex;
              McTemplateK0qqq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_FAILURE,
                &v43,
                a2,
                0,
                0xC0000017);
            }
            if ( hProvider > 5u
              && (qword_1C01EFB60 & 0x200000000000LL) != 0
              && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
            {
              v35 = -1073741801;
              v51 = &v34;
              v31 = a2;
              v53 = &v35;
              v34 = 0;
              v49 = &v31;
              v50 = 4LL;
              v52 = 4LL;
              v54 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C33C3, 0LL, v16, 5u, (EVENT_DATA_DESCRIPTOR *)v48);
            }
          }
LABEL_48:
          RssTraceBindingActivityStop(a2);
          goto LABEL_16;
        }
      }
      v6 = v33;
      goto LABEL_48;
    }
    v10 = v9;
    v9 = (PVOID *)*v9;
  }
  while ( *((_DWORD *)v10 + 13) != a2 );
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x80000) != 0 )
  {
    *(_QWORD *)v39.Data4 = a2;
    *(_QWORD *)&v39.Data1 = RssGroupStartingIndex;
    McTemplateK0qhq(&MICROSOFT_TCPIP_PROVIDER_Context, v7, &v39, a2, v5, 1);
  }
  if ( v5 == 2 )
  {
    v11 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v10[5];
    v10[4] = a3;
  }
  else
  {
    v11 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v10[3];
    v10[2] = a3;
  }
  ExReInitializeRundownProtectionCacheAware(v11);
LABEL_12:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
  {
    *(_QWORD *)&v44.Data1 = RssGroupStartingIndex;
    *(_QWORD *)v44.Data4 = a2;
    LOWORD(Timeout) = v5;
    McTemplateK0qh(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_BIND_COMPLETE, &v44, a2, (__int64)Timeout);
  }
  v12 = 0LL;
LABEL_16:
  KeReleaseMutex(&RssBindingListMutex, 0);
  if ( v29[0] )
  {
    RssUpdateActiveProcessorCount(a3);
    RssQueueResetInitialState();
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0x67737352u);
  if ( v12 )
  {
    v25 = (void *)*((_QWORD *)v12 + 7);
    if ( v25 )
      ExFreePoolWithTag(v25, 0x42737352u);
    v26 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 5);
    if ( v26 )
      ExFreeCacheAwareRundownProtection(v26);
    v27 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 3);
    if ( v27 )
      ExFreeCacheAwareRundownProtection(v27);
    ExFreePoolWithTag(v12, 0x42737352u);
  }
}
