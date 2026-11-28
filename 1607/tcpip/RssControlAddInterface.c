/*
 * XREFs of RssControlAddInterface @ 0x1C01EFC00
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     RssTraceBindingActivityStop @ 0x1C00A01F8 (RssTraceBindingActivityStop.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     Template_qq @ 0x1C01231FC (Template_qq.c)
 *     Template_qqq @ 0x1C0154474 (Template_qqq.c)
 *     Template_qh @ 0x1C0194C54 (Template_qh.c)
 *     Template_qhq @ 0x1C0194CC4 (Template_qhq.c)
 *     RssFindOrCreateAdapter @ 0x1C01EE220 (RssFindOrCreateAdapter.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C01EEE78 (RssQueueBindingWorkItemUnderLock.c)
 *     RssQueryPortRssInfo @ 0x1C01EFAD4 (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C01EFF9C (RssQueryPortIndex.c)
 *     RssQueryInterfacePortInformation @ 0x1C01F93B0 (RssQueryInterfacePortInformation.c)
 *     RssUpdateActiveProcessorCount @ 0x1C01F9B44 (RssUpdateActiveProcessorCount.c)
 *     RssQueueResetInitialState @ 0x1C0219DDC (RssQueueResetInitialState.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, __int64 a3)
{
  __int16 v5; // r14
  _DWORD *v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r9
  PVOID *v9; // rax
  PVOID *v10; // rcx
  unsigned int *v11; // rbx
  int v12; // r14d
  PVOID *v13; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v14; // rcx
  PVOID *v15; // rcx
  char *PoolWithTag; // rax
  const struct _TlgProvider_t *v17; // rcx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  const struct _TlgProvider_t *v19; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v20; // rcx
  _QWORD *v21; // rax
  const GUID *v22; // r8
  const GUID *v23; // r9
  int *v24; // rcx
  EVENT_DATA_DESCRIPTOR *pData; // rax
  const void *v26; // rdx
  unsigned int i; // r14d
  _BYTE *v28; // r9
  __int64 v29; // rdx
  void *v30; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v31; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v32; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v34[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v35; // [rsp+32h] [rbp-CEh]
  unsigned int v36; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v37; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v41; // [rsp+50h] [rbp-B0h] BYREF
  int v42; // [rsp+54h] [rbp-ACh] BYREF
  int v43; // [rsp+58h] [rbp-A8h] BYREF
  GUID v44; // [rsp+60h] [rbp-A0h] BYREF
  GUID v45; // [rsp+70h] [rbp-90h] BYREF
  GUID v46; // [rsp+80h] [rbp-80h] BYREF
  GUID v47; // [rsp+90h] [rbp-70h] BYREF
  GUID v48; // [rsp+A0h] [rbp-60h] BYREF
  GUID v49; // [rsp+B0h] [rbp-50h] BYREF
  GUID v50; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v51[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v52; // [rsp+D4h] [rbp-2Ch]
  char v53; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v54; // [rsp+110h] [rbp+10h]
  __int64 v55; // [rsp+118h] [rbp+18h]
  int *v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]
  int *v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  char v60; // [rsp+140h] [rbp+40h] BYREF
  unsigned int *v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  int *v63; // [rsp+170h] [rbp+70h]
  __int64 v64; // [rsp+178h] [rbp+78h]
  int *v65; // [rsp+180h] [rbp+80h]
  __int64 v66; // [rsp+188h] [rbp+88h]

  v35 = a1;
  P = 0LL;
  v34[0] = 0;
  v5 = a1;
  v6 = 0LL;
  if ( a1 != 23 && a1 != 2 )
    return;
  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v9 = (PVOID *)RssBindingList;
  v10 = &RssBindingList;
  while ( v9 != &RssBindingList )
  {
    v13 = v9;
    v9 = (PVOID *)*v9;
    if ( *((_DWORD *)v13 + 13) == a2 )
    {
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x80000) != 0 )
      {
        *(_QWORD *)v44.Data4 = a2;
        *(_QWORD *)&v44.Data1 = RssGroupStartingIndex;
        Template_qhq((__int64)&RssBindingList, v7, &v44, a2, v5, 1);
      }
      if ( v5 == 2 )
      {
        v14 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v13[5];
        v13[4] = (PVOID)a3;
      }
      else
      {
        v14 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v13[3];
        v13[2] = (PVOID)a3;
      }
      ExReInitializeRundownProtectionCacheAware(v14);
      goto LABEL_32;
    }
  }
  v11 = 0LL;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)&v45.Data1 = RssGroupStartingIndex;
    *(_QWORD *)v45.Data4 = a2;
    LODWORD(Timeout) = 8;
    EtwEx_tidActivityInfo((__int64)&RssBindingList, &ActivityStart, &v45, v8, (__int64)Timeout);
  }
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x80000) != 0 )
  {
    *(_QWORD *)v46.Data4 = a2;
    *(_QWORD *)&v46.Data1 = RssGroupStartingIndex;
    Template_qhq((__int64)v10, v7, &v46, a2, v5, 1);
  }
  v37 = a2;
  RssQueryPortIndex(a3, 0LL, &v37);
  if ( (int)RssQueryPortRssInfo(a3, 0LL, v37, 1, (__int64)v51) >= 0 )
    v12 = ((v52 & 0x10000000) != 0) + 1;
  else
    v12 = 0;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x80000) != 0 )
  {
    *(_QWORD *)&v47.Data1 = RssGroupStartingIndex;
    *(_QWORD *)v47.Data4 = a2;
    LODWORD(Timeout) = v12;
    Template_qq(Microsoft_Windows_TCPIPHandle, &RSS_BINDING_CAPABILITY, &v47, a2, (__int64)Timeout);
  }
  if ( !v12 )
    goto LABEL_15;
  if ( v12 == 2 )
  {
    if ( (int)RssQueryInterfacePortInformation(a3, a2, &P) < 0 )
    {
LABEL_15:
      v6 = P;
LABEL_16:
      RssTraceBindingActivityStop(a2);
      goto LABEL_17;
    }
    v6 = P;
    v36 = *((_DWORD *)P + 1);
  }
  else
  {
    v6 = P;
    v36 = 1;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x42737352u);
  v11 = (unsigned int *)PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
    {
      *(_QWORD *)v48.Data4 = a2;
      *(_QWORD *)&v48.Data1 = RssGroupStartingIndex;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v48, a2, 0, 23);
    }
    if ( (unsigned int)dword_1C01C8AC0 <= 5 || !TlgKeywordOn(v17, 0x200000000000uLL) )
      goto LABEL_16;
    v36 = a2;
    v56 = &v39;
    v24 = &v40;
    v39 = (int)v22;
    v58 = &v40;
    v40 = -1073741801;
    v54 = &v36;
    v55 = 4LL;
    v57 = 4LL;
    v59 = 4LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v53;
    v26 = &unk_1C01A345C;
LABEL_60:
    TlgWrite((TraceLoggingHProvider)v24, v26, v22, v23, 5u, pData);
    goto LABEL_16;
  }
  *((_DWORD *)PoolWithTag + 32) = 0;
  *((_DWORD *)PoolWithTag + 12) = 0;
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  *((_DWORD *)PoolWithTag + 33) = 1;
  KeInitializeMutex((PRKMUTEX)(PoolWithTag + 64), 1u);
  *((_QWORD *)v11 + 7) = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v36, 0x42737352u);
  *((_QWORD *)v11 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
  *((_QWORD *)v11 + 3) = CacheAwareRundownProtection;
  if ( !*((_QWORD *)v11 + 7)
    || (v19 = (const struct _TlgProvider_t *)*((_QWORD *)v11 + 5)) == 0LL
    || !CacheAwareRundownProtection )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
    {
      *(_QWORD *)v50.Data4 = a2;
      *(_QWORD *)&v50.Data1 = RssGroupStartingIndex;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v50, a2, 0, 23);
    }
    if ( (unsigned int)dword_1C01C8AC0 <= 5 || !TlgKeywordOn(v19, 0x200000000000uLL) )
      goto LABEL_16;
    v41 = a2;
    v63 = &v42;
    v24 = &v43;
    v42 = (int)v22;
    v65 = &v43;
    v43 = -1073741801;
    v61 = &v41;
    v62 = 4LL;
    v64 = 4LL;
    v66 = 4LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v60;
    v26 = &unk_1C01A3419;
    goto LABEL_60;
  }
  ExWaitForRundownProtectionReleaseCacheAware(v19);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v11 + 3));
  v11[13] = a2;
  if ( v35 == 2 )
  {
    v20 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
    *((_QWORD *)v11 + 4) = a3;
  }
  else
  {
    v20 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
    *((_QWORD *)v11 + 2) = a3;
  }
  ExReInitializeRundownProtectionCacheAware(v20);
  if ( v12 == 1 )
  {
    if ( RssFindOrCreateAdapter(a3, 0LL, (__int64)v11, v51, *((_QWORD *)v11 + 7), v34) )
      ++v11[12];
  }
  else
  {
    for ( i = 0; i < v6[1]; ++i )
    {
      v28 = v51;
      v29 = (__int64)v6 + i * v6[3] + v6[2];
      if ( *(_DWORD *)(v29 + 4) )
        v28 = 0LL;
      if ( RssFindOrCreateAdapter(a3, v29, (__int64)v11, v28, *((_QWORD *)v11 + 7) + 16LL * v11[12], v34) )
        ++v11[12];
    }
  }
  v11[32] |= 0x18u;
  RssQueueBindingWorkItemUnderLock((__int64)v11);
  v21 = (_QWORD *)qword_1C01CAD18;
  v15 = &RssBindingList;
  if ( *(PVOID **)qword_1C01CAD18 != &RssBindingList )
    __fastfail(3u);
  v5 = v35;
  *(_QWORD *)v11 = &RssBindingList;
  *((_QWORD *)v11 + 1) = v21;
  *v21 = v11;
  qword_1C01CAD18 = (__int64)v11;
LABEL_32:
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
  {
    *(_QWORD *)&v49.Data1 = RssGroupStartingIndex;
    *(_QWORD *)v49.Data4 = a2;
    LOWORD(Timeout) = v5;
    Template_qh((__int64)v15, &RSS_BINDING_BIND_COMPLETE, &v49, a2, (__int64)Timeout);
  }
  v11 = 0LL;
LABEL_17:
  KeReleaseMutex(&RssBindingListMutex, 0);
  if ( v34[0] )
  {
    RssUpdateActiveProcessorCount(a3);
    RssQueueResetInitialState();
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0x67737352u);
  if ( v11 )
  {
    v30 = (void *)*((_QWORD *)v11 + 7);
    if ( v30 )
      ExFreePoolWithTag(v30, 0x42737352u);
    v31 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
    if ( v31 )
      ExFreeCacheAwareRundownProtection(v31);
    v32 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
    if ( v32 )
      ExFreeCacheAwareRundownProtection(v32);
    ExFreePoolWithTag(v11, 0x42737352u);
  }
}
