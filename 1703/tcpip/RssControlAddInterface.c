/*
 * XREFs of RssControlAddInterface @ 0x1C0203E30
 * Callers:
 *     <none>
 * Callees:
 *     RssTraceBindingActivityStop @ 0x1C0082F4C (RssTraceBindingActivityStop.c)
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     Template_qq @ 0x1C01225A0 (Template_qq.c)
 *     Template_qqq @ 0x1C01552CC (Template_qqq.c)
 *     Template_qh @ 0x1C019DA68 (Template_qh.c)
 *     Template_qhq @ 0x1C019DADC (Template_qhq.c)
 *     RssQueryPortRssInfo @ 0x1C02033F4 (RssQueryPortRssInfo.c)
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 *     RssQueryPortIndex @ 0x1C0203A7C (RssQueryPortIndex.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C02053EC (RssQueueBindingWorkItemUnderLock.c)
 *     RssQueryInterfacePortInformation @ 0x1C020EC5C (RssQueryInterfacePortInformation.c)
 *     RssUpdateActiveProcessorCount @ 0x1C020F2CC (RssUpdateActiveProcessorCount.c)
 *     RssQueueResetInitialState @ 0x1C022F050 (RssQueueResetInitialState.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, __int64 a3)
{
  __int16 v5; // r14
  _DWORD *v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r9
  PVOID *v9; // rax
  PVOID *v10; // rcx
  PVOID *v11; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v12; // rcx
  PVOID *v13; // rcx
  unsigned int *v14; // rbx
  int v15; // r14d
  char *PoolWithTag; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v18; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v19; // rcx
  _QWORD *v20; // rax
  const GUID *v21; // r8
  const GUID *v22; // r9
  unsigned int i; // r14d
  _BYTE *v24; // r9
  __int64 v25; // rdx
  const GUID *v26; // r8
  const GUID *v27; // r9
  void *v28; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v29; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v30; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v32[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v33; // [rsp+32h] [rbp-CEh]
  unsigned int v34; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v35; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  int v41; // [rsp+58h] [rbp-A8h] BYREF
  GUID v42; // [rsp+60h] [rbp-A0h] BYREF
  GUID v43; // [rsp+70h] [rbp-90h] BYREF
  GUID v44; // [rsp+80h] [rbp-80h] BYREF
  GUID v45; // [rsp+90h] [rbp-70h] BYREF
  GUID v46; // [rsp+A0h] [rbp-60h] BYREF
  GUID v47; // [rsp+B0h] [rbp-50h] BYREF
  GUID v48; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v49[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v50; // [rsp+D4h] [rbp-2Ch]
  char pData[32]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  int *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  int *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  char v58[32]; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v59; // [rsp+170h] [rbp+70h]
  __int64 v60; // [rsp+178h] [rbp+78h]
  int *v61; // [rsp+180h] [rbp+80h]
  __int64 v62; // [rsp+188h] [rbp+88h]
  int *v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h]

  v33 = a1;
  v36 = 0LL;
  v32[0] = 0;
  v5 = a1;
  v6 = 0LL;
  if ( a1 != 2 && a1 != 23 )
    return;
  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v9 = (PVOID *)RssBindingList;
  v10 = &RssBindingList;
  do
  {
    if ( v9 == &RssBindingList )
    {
      v14 = 0LL;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        *(_QWORD *)&v43.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v43.Data4 = a2;
        LODWORD(Timeout) = 8;
        EtwEx_tidActivityInfo((__int64)&RssBindingList, &ActivityStart, &v43, v8, (__int64)Timeout);
      }
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x80000) != 0 )
      {
        *(_QWORD *)v44.Data4 = a2;
        *(_QWORD *)&v44.Data1 = RssGroupStartingIndex;
        Template_qhq((__int64)v10, v7, &v44, a2, v5, 1);
      }
      v35 = a2;
      RssQueryPortIndex(a3, 0LL, &v35);
      if ( (int)RssQueryPortRssInfo(a3, 0LL, v35, 1, (__int64)v49) < 0 )
        v15 = 0;
      else
        v15 = ((v50 & 0x10000000) != 0) + 1;
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x80000) != 0 )
      {
        *(_QWORD *)&v45.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v45.Data4 = a2;
        LODWORD(Timeout) = v15;
        Template_qq(Microsoft_Windows_TCPIPHandle, &RSS_BINDING_CAPABILITY, &v45, a2, (__int64)Timeout);
      }
      if ( v15 )
      {
        if ( v15 != 2 )
        {
          v6 = v36;
          v34 = 1;
          goto LABEL_35;
        }
        if ( (int)RssQueryInterfacePortInformation(a3, a2, &v36) >= 0 )
        {
          v6 = v36;
          v34 = v36[1];
LABEL_35:
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x42737352u);
          v14 = (unsigned int *)PoolWithTag;
          if ( PoolWithTag )
          {
            *((_DWORD *)PoolWithTag + 32) = 0;
            *((_DWORD *)PoolWithTag + 12) = 0;
            *((_QWORD *)PoolWithTag + 4) = 0LL;
            *((_QWORD *)PoolWithTag + 2) = 0LL;
            *((_DWORD *)PoolWithTag + 33) = 1;
            KeInitializeMutex((PRKMUTEX)(PoolWithTag + 64), 1u);
            *((_QWORD *)v14 + 7) = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v34, 0x42737352u);
            *((_QWORD *)v14 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
            CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
            *((_QWORD *)v14 + 3) = CacheAwareRundownProtection;
            if ( *((_QWORD *)v14 + 7) )
            {
              v18 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 5);
              if ( v18 )
              {
                if ( CacheAwareRundownProtection )
                {
                  ExWaitForRundownProtectionReleaseCacheAware(v18);
                  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v14 + 3));
                  v14[13] = a2;
                  if ( v33 == 2 )
                  {
                    v19 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 5);
                    *((_QWORD *)v14 + 4) = a3;
                  }
                  else
                  {
                    v19 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 3);
                    *((_QWORD *)v14 + 2) = a3;
                  }
                  ExReInitializeRundownProtectionCacheAware(v19);
                  if ( v15 == 1 )
                  {
                    if ( RssFindOrCreateAdapter(a3, 0LL, (__int64)v14, v49, *((_QWORD *)v14 + 7), v32) )
                      ++v14[12];
                  }
                  else
                  {
                    for ( i = 0; i < v6[1]; ++i )
                    {
                      v24 = v49;
                      v25 = (__int64)v6 + v6[3] * i + v6[2];
                      if ( *(_DWORD *)(v25 + 4) )
                        v24 = 0LL;
                      if ( RssFindOrCreateAdapter(
                             a3,
                             v25,
                             (__int64)v14,
                             v24,
                             *((_QWORD *)v14 + 7) + 16LL * v14[12],
                             v32) )
                      {
                        ++v14[12];
                      }
                    }
                  }
                  v14[32] |= 0x18u;
                  RssQueueBindingWorkItemUnderLock(v14);
                  v20 = (_QWORD *)qword_1C01DFF08;
                  v13 = &RssBindingList;
                  if ( *(PVOID **)qword_1C01DFF08 != &RssBindingList )
                    __fastfail(3u);
                  v5 = v33;
                  *(_QWORD *)v14 = &RssBindingList;
                  *((_QWORD *)v14 + 1) = v20;
                  *v20 = v14;
                  qword_1C01DFF08 = (__int64)v14;
                  goto LABEL_12;
                }
              }
            }
            if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
            {
              *(_QWORD *)v48.Data4 = a2;
              *(_QWORD *)&v48.Data1 = RssGroupStartingIndex;
              Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v48, a2, 0, 23);
            }
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
            {
              v39 = a2;
              v61 = &v40;
              v40 = (int)v26;
              v63 = &v41;
              v41 = -1073741801;
              v59 = &v39;
              v60 = 4LL;
              v62 = 4LL;
              v64 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF4A0, v26, v27, 5u, (EVENT_DATA_DESCRIPTOR *)v58);
            }
          }
          else
          {
            if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
            {
              *(_QWORD *)v46.Data4 = a2;
              *(_QWORD *)&v46.Data1 = RssGroupStartingIndex;
              Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v46, a2, 0, 23);
            }
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
            {
              v34 = a2;
              v54 = &v37;
              v37 = (int)v21;
              v56 = &v38;
              v38 = -1073741801;
              v52 = &v34;
              v53 = 4LL;
              v55 = 4LL;
              v57 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF45D, v21, v22, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
LABEL_48:
          RssTraceBindingActivityStop(a2);
          goto LABEL_16;
        }
      }
      v6 = v36;
      goto LABEL_48;
    }
    v11 = v9;
    v9 = (PVOID *)*v9;
  }
  while ( *((_DWORD *)v11 + 13) != a2 );
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x80000) != 0 )
  {
    *(_QWORD *)v42.Data4 = a2;
    *(_QWORD *)&v42.Data1 = RssGroupStartingIndex;
    Template_qhq((__int64)&RssBindingList, v7, &v42, a2, v5, 1);
  }
  if ( v5 == 2 )
  {
    v12 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v11[5];
    v11[4] = (PVOID)a3;
  }
  else
  {
    v12 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v11[3];
    v11[2] = (PVOID)a3;
  }
  ExReInitializeRundownProtectionCacheAware(v12);
LABEL_12:
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
  {
    *(_QWORD *)&v47.Data1 = RssGroupStartingIndex;
    *(_QWORD *)v47.Data4 = a2;
    LOWORD(Timeout) = v5;
    Template_qh((__int64)v13, &RSS_BINDING_BIND_COMPLETE, &v47, a2, (__int64)Timeout);
  }
  v14 = 0LL;
LABEL_16:
  KeReleaseMutex(&RssBindingListMutex, 0);
  if ( v32[0] )
  {
    RssUpdateActiveProcessorCount(a3);
    RssQueueResetInitialState();
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0x67737352u);
  if ( v14 )
  {
    v28 = (void *)*((_QWORD *)v14 + 7);
    if ( v28 )
      ExFreePoolWithTag(v28, 0x42737352u);
    v29 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 5);
    if ( v29 )
      ExFreeCacheAwareRundownProtection(v29);
    v30 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 3);
    if ( v30 )
      ExFreeCacheAwareRundownProtection(v30);
    ExFreePoolWithTag(v14, 0x42737352u);
  }
}
