/*
 * XREFs of RssRefreshPortPresence @ 0x1C01E85C4
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C01DDA40 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C009E9C0 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C009E9D0 (RssLockBindingPortList.c)
 *     RssGetControlHandleFromBinding @ 0x1C009EA24 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qqq @ 0x1C014A410 (Template_qqq.c)
 *     Template_qhq @ 0x1C01855EC (Template_qhq.c)
 *     RssFindOrCreateAdapter @ 0x1C01DD608 (RssFindOrCreateAdapter.c)
 *     RssCheckBindingUnderLock @ 0x1C01DEF30 (RssCheckBindingUnderLock.c)
 *     RssQueryInterfacePortInformation @ 0x1C01E8358 (RssQueryInterfacePortInformation.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C01E88F0 (RssRemoveAdapterFromBindingAndDereference.c)
 */

void __fastcall RssRefreshPortPresence(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r12d
  unsigned int v4; // r13d
  unsigned int v5; // r14d
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned int v8; // r9d
  int v9; // eax
  _DWORD *v10; // rsi
  unsigned int v11; // ecx
  _OWORD *v12; // rbx
  unsigned int v13; // eax
  unsigned int v14; // r9d
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int128 v18; // xmm0
  __int64 v19; // rax
  __int64 v20; // rax
  void *v21; // rbx
  void *v22; // rcx
  unsigned int v23; // r9d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v24; // rcx
  unsigned int i; // [rsp+30h] [rbp-40h]
  int v26; // [rsp+34h] [rbp-3Ch] BYREF
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  _BYTE *v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h] BYREF
  GUID v30; // [rsp+50h] [rbp-20h] BYREF

  P = 0LL;
  v28 = a2;
  v2 = 0;
  i = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v29, &v26) )
  {
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 52);
      *(_QWORD *)&v30.Data1 = RssGroupStartingIndex;
      *(_QWORD *)v30.Data4 = v8;
      Template_qhq(v26 != 0 ? 23 : 2, v7, &v30, v8, v26 != 0 ? 23 : 2, 2);
    }
    v9 = RssQueryInterfacePortInformation(v29, *(_DWORD *)(a1 + 52), &P);
    v10 = P;
    if ( v9 >= 0 )
    {
      v11 = *((_DWORD *)P + 1);
      if ( v11 )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v11, 0x42737352u);
        v12 = P;
        if ( !P )
        {
          if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
          {
            v14 = *(_DWORD *)(a1 + 52);
            *(_QWORD *)&v30.Data1 = RssGroupStartingIndex;
            *(_QWORD *)v30.Data4 = v14;
            Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v30, v14, 12, 23);
          }
          goto LABEL_12;
        }
        v13 = v10[1];
        v6 = (__int64)v10 + (unsigned int)v10[2];
        for ( i = v13; ; v13 = i )
        {
          if ( v4 < v13 )
            goto LABEL_38;
          if ( v2 >= *(_DWORD *)(a1 + 48) )
          {
            RssLockBindingPortList(a1);
            v22 = *(void **)(a1 + 56);
            if ( v22 )
              ExFreePoolWithTag(v22, 0x42737352u);
            *(_DWORD *)(a1 + 128) &= ~0x80u;
            *(_QWORD *)(a1 + 56) = v12;
            *(_DWORD *)(a1 + 48) = v5;
            RssCheckBindingUnderLock(a1);
            RssUnlockBindingPortList(a1);
            goto LABEL_30;
          }
          if ( v4 != v13 )
          {
LABEL_38:
            if ( v2 == *(_DWORD *)(a1 + 48) )
              goto LABEL_20;
            v15 = *(_QWORD *)(a1 + 56);
            v16 = *(_DWORD *)(v6 + 4);
            v17 = *(_DWORD *)(v15 + 16LL * v2);
            if ( v16 <= v17 )
              break;
          }
          KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
          RssLockBindingPortList(a1);
          v20 = *(_QWORD *)(a1 + 56);
          *(_DWORD *)(a1 + 128) |= 0x80u;
          v21 = *(void **)(v20 + 16LL * v2 + 8);
          *(_QWORD *)(v20 + 16LL * v2 + 8) = 0LL;
          RssUnlockBindingPortList(a1);
          RssRemoveAdapterFromBindingAndDereference(v21);
          KeReleaseMutex(&RssBindingListMutex, 0);
          v12 = P;
          ++v2;
LABEL_12:
          ;
        }
        if ( v16 < v17 )
        {
LABEL_20:
          if ( RssFindOrCreateAdapter(v29, v6, a1, 0LL, (__int64)&v12[v5], v28) )
            ++v5;
        }
        else
        {
          v18 = *(_OWORD *)(v15 + 16LL * v2);
          v19 = v5++;
          ++v2;
          v12[v19] = v18;
        }
        ++v4;
        v6 += (unsigned int)v10[3];
        goto LABEL_12;
      }
    }
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 52);
      *(_QWORD *)v30.Data4 = v23;
      *(_QWORD *)&v30.Data1 = RssGroupStartingIndex;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v30, v23, 12, v9);
    }
LABEL_30:
    if ( v10 )
      ExFreePoolWithTag(v10, 0x67737352u);
    if ( v26 )
      v24 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
    else
      v24 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    ExReleaseRundownProtectionCacheAware(v24);
  }
}
