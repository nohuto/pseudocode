/*
 * XREFs of RssControlAddInterface @ 0x1C01DE010
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1C007C620 (_TlgKeywordOn.c)
 *     RssTraceBindingActivityStop @ 0x1C009EA98 (RssTraceBindingActivityStop.c)
 *     _TlgWrite @ 0x1C00B7A28 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 *     Template_qq @ 0x1C01274E8 (Template_qq.c)
 *     Template_qqq @ 0x1C014A410 (Template_qqq.c)
 *     Template_qh @ 0x1C018557C (Template_qh.c)
 *     Template_qhq @ 0x1C01855EC (Template_qhq.c)
 *     RssFindOrCreateAdapter @ 0x1C01DD608 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C01DE3A0 (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C01DE4D0 (RssQueryPortIndex.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C01DE6C0 (RssQueueBindingWorkItemUnderLock.c)
 *     RssQueryInterfacePortInformation @ 0x1C01E8358 (RssQueryInterfacePortInformation.c)
 *     RssUpdateActiveProcessorCount @ 0x1C01E8A98 (RssUpdateActiveProcessorCount.c)
 *     RssQueueResetInitialState @ 0x1C0208E08 (RssQueueResetInitialState.c)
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
  int v15; // r9d
  int v16; // r14d
  char *PoolWithTag; // rax
  ULONGLONG v18; // rdx
  const struct _TlgProvider_t *v19; // rcx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  ULONGLONG v21; // rdx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v22; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v23; // rcx
  PVOID **v24; // rax
  const GUID *v25; // r8
  const GUID *v26; // r9
  int *v27; // rcx
  EVENT_DATA_DESCRIPTOR *pData; // rax
  const void *v29; // rdx
  unsigned int i; // r14d
  _BYTE *v31; // r9
  __int64 v32; // rdx
  void *v33; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v34; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v35; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v37[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v38; // [rsp+32h] [rbp-CEh]
  unsigned int v39; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v40; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v41; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+48h] [rbp-B8h] BYREF
  int v43; // [rsp+4Ch] [rbp-B4h] BYREF
  int v44; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v45; // [rsp+54h] [rbp-ACh] BYREF
  int v46; // [rsp+58h] [rbp-A8h] BYREF
  GUID v47; // [rsp+60h] [rbp-A0h] BYREF
  GUID v48; // [rsp+70h] [rbp-90h] BYREF
  GUID v49; // [rsp+80h] [rbp-80h] BYREF
  GUID v50; // [rsp+90h] [rbp-70h] BYREF
  GUID v51; // [rsp+A0h] [rbp-60h] BYREF
  GUID v52; // [rsp+B0h] [rbp-50h] BYREF
  GUID v53; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v54[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v55; // [rsp+D4h] [rbp-2Ch]
  char v56; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  int *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  int *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  char v63; // [rsp+140h] [rbp+40h] BYREF
  unsigned int *v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  int *v66; // [rsp+170h] [rbp+70h]
  __int64 v67; // [rsp+178h] [rbp+78h]
  int *v68; // [rsp+180h] [rbp+80h]
  __int64 v69; // [rsp+188h] [rbp+88h]

  v38 = a1;
  v41 = 0LL;
  v37[0] = 0;
  v5 = a1;
  v6 = 0LL;
  if ( a1 != 23 && a1 != 2 )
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
        *(_QWORD *)&v49.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v49.Data4 = a2;
        LODWORD(Timeout) = 8;
        EtwEx_tidActivityInfo((__int64)&RssBindingList, &ActivityStart, &v49, v8, (__int64)Timeout);
      }
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
      {
        *(_QWORD *)v47.Data4 = a2;
        *(_QWORD *)&v47.Data1 = RssGroupStartingIndex;
        Template_qhq((__int64)v10, v7, &v47, a2, v5, 1);
      }
      v40 = a2;
      RssQueryPortIndex(a3, 0LL, &v40);
      LOBYTE(v15) = 1;
      if ( (int)RssQueryPortRssInfo(a3, 0, v40, v15, (__int64)v54) >= 0 )
        v16 = ((v55 & 0x10000000) != 0) + 1;
      else
        v16 = 0;
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
      {
        *(_QWORD *)&v51.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v51.Data4 = a2;
        LODWORD(Timeout) = v16;
        Template_qq(Microsoft_Windows_TCPIPHandle, &RSS_BINDING_CAPABILITY, &v51, a2, (__int64)Timeout);
      }
      if ( !v16 )
        goto LABEL_32;
      if ( v16 == 2 )
      {
        if ( (int)RssQueryInterfacePortInformation(a3, a2, &v41) < 0 )
        {
LABEL_32:
          v6 = v41;
          goto LABEL_33;
        }
        v6 = v41;
        v39 = v41[1];
      }
      else
      {
        v6 = v41;
        v39 = 1;
      }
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
        *((_QWORD *)v14 + 7) = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v39, 0x42737352u);
        *((_QWORD *)v14 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
        CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
        *((_QWORD *)v14 + 3) = CacheAwareRundownProtection;
        if ( *((_QWORD *)v14 + 7) )
        {
          v22 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 5);
          if ( v22 )
          {
            if ( CacheAwareRundownProtection )
            {
              ExWaitForRundownProtectionReleaseCacheAware(v22);
              ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v14 + 3));
              v14[13] = a2;
              if ( v38 == 2 )
              {
                v23 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 5);
                *((_QWORD *)v14 + 4) = a3;
              }
              else
              {
                v23 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 3);
                *((_QWORD *)v14 + 2) = a3;
              }
              ExReInitializeRundownProtectionCacheAware(v23);
              if ( v16 == 1 )
              {
                if ( RssFindOrCreateAdapter(a3, 0LL, (__int64)v14, v54, *((_QWORD *)v14 + 7), v37) )
                  ++v14[12];
              }
              else
              {
                for ( i = 0; i < v6[1]; ++i )
                {
                  v31 = v54;
                  v32 = (__int64)v6 + i * v6[3] + v6[2];
                  if ( *(_DWORD *)(v32 + 4) )
                    v31 = 0LL;
                  if ( RssFindOrCreateAdapter(a3, v32, (__int64)v14, v31, *((_QWORD *)v14 + 7) + 16LL * v14[12], v37) )
                    ++v14[12];
                }
              }
              v14[32] |= 0x18u;
              RssQueueBindingWorkItemUnderLock(v14);
              v24 = (PVOID **)qword_1C01B9BE8;
              v13 = &RssBindingList;
              *(_QWORD *)v14 = &RssBindingList;
              *((_QWORD *)v14 + 1) = v24;
              if ( *v24 != &RssBindingList )
                __fastfail(3u);
              v5 = v38;
              *v24 = (PVOID *)v14;
              qword_1C01B9BE8 = (__int64)v14;
              goto LABEL_11;
            }
          }
        }
        if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
        {
          *(_QWORD *)v50.Data4 = a2;
          *(_QWORD *)&v50.Data1 = RssGroupStartingIndex;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v50, a2, 0, 23);
        }
        if ( (unsigned int)dword_1C01B7B00 <= 5 || !TlgKeywordOn(v22, v21) )
        {
LABEL_33:
          RssTraceBindingActivityStop(a2);
          goto LABEL_15;
        }
        v45 = a2;
        v66 = &v42;
        v27 = &v44;
        v42 = (int)v25;
        v68 = &v44;
        v44 = -1073741801;
        v64 = &v45;
        v65 = 4LL;
        v67 = 4LL;
        v69 = 4LL;
        pData = (EVENT_DATA_DESCRIPTOR *)&v63;
        v29 = &unk_1C0191441;
      }
      else
      {
        if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
        {
          *(_QWORD *)v53.Data4 = a2;
          *(_QWORD *)&v53.Data1 = RssGroupStartingIndex;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v53, a2, 0, 23);
        }
        if ( (unsigned int)dword_1C01B7B00 <= 5 || !TlgKeywordOn(v19, v18) )
          goto LABEL_33;
        v39 = a2;
        v59 = &v46;
        v27 = &v43;
        v46 = (int)v25;
        v61 = &v43;
        v43 = -1073741801;
        v57 = &v39;
        v58 = 4LL;
        v60 = 4LL;
        v62 = 4LL;
        pData = (EVENT_DATA_DESCRIPTOR *)&v56;
        v29 = &unk_1C01913FE;
      }
      TlgWrite((TraceLoggingHProvider)v27, v29, v25, v26, 5u, pData);
      goto LABEL_33;
    }
    v11 = v9;
    v9 = (PVOID *)*v9;
  }
  while ( *((_DWORD *)v11 + 13) != a2 );
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
  {
    *(_QWORD *)v52.Data4 = a2;
    *(_QWORD *)&v52.Data1 = RssGroupStartingIndex;
    Template_qhq((__int64)&RssBindingList, v7, &v52, a2, v5, 1);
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
LABEL_11:
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
  {
    *(_QWORD *)&v48.Data1 = RssGroupStartingIndex;
    *(_QWORD *)v48.Data4 = a2;
    LOWORD(Timeout) = v5;
    Template_qh((__int64)v13, &RSS_BINDING_BIND_COMPLETE, &v48, a2, (__int64)Timeout);
  }
  v14 = 0LL;
LABEL_15:
  KeReleaseMutex(&RssBindingListMutex, 0);
  if ( v37[0] )
  {
    RssUpdateActiveProcessorCount(a3);
    RssQueueResetInitialState();
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0x67737352u);
  if ( v14 )
  {
    v33 = (void *)*((_QWORD *)v14 + 7);
    if ( v33 )
      ExFreePoolWithTag(v33, 0x42737352u);
    v34 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 5);
    if ( v34 )
      ExFreeCacheAwareRundownProtection(v34);
    v35 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v14 + 3);
    if ( v35 )
      ExFreeCacheAwareRundownProtection(v35);
    ExFreePoolWithTag(v14, 0x42737352u);
  }
}
