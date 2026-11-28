/*
 * XREFs of RssRefreshPortPresence @ 0x1C020EECC
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0203B00 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C0083614 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C0083628 (RssLockBindingPortList.c)
 *     RssGetControlHandleFromBinding @ 0x1C00837A0 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqq @ 0x1C01552CC (Template_qqq.c)
 *     WPP_SF_DDd @ 0x1C0180480 (WPP_SF_DDd_ea_1C0180480.c)
 *     Template_qhq @ 0x1C019DADC (Template_qhq.c)
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0205760 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssCheckBindingUnderLock @ 0x1C0205884 (RssCheckBindingUnderLock.c)
 *     RssQueryInterfacePortInformation @ 0x1C020EC5C (RssQueryInterfacePortInformation.c)
 */

void __fastcall RssRefreshPortPresence(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r12d
  unsigned int v4; // r13d
  unsigned int v5; // r14d
  __int64 v6; // r15
  unsigned int v7; // r9d
  int v8; // ebx
  _DWORD *v9; // rsi
  unsigned int v10; // eax
  _OWORD *v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // r9d
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // edx
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rbx
  void *v21; // rcx
  unsigned int v22; // r9d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v23; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  __int64 v25; // [rsp+28h] [rbp-48h]
  unsigned int i; // [rsp+30h] [rbp-40h]
  int v27; // [rsp+34h] [rbp-3Ch] BYREF
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  _BYTE *v30; // [rsp+48h] [rbp-28h]
  GUID v31; // [rsp+50h] [rbp-20h] BYREF

  P = 0LL;
  v30 = a2;
  v2 = 0;
  i = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v29, &v27) )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x80000) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 52);
      *(_QWORD *)&v31.Data1 = RssGroupStartingIndex;
      *(_QWORD *)v31.Data4 = v7;
      Template_qhq(v27 != 0 ? 23 : 2, (__int64)RssGroupStartingIndex, &v31, v7, v27 != 0 ? 23 : 2, 2);
    }
    v8 = RssQueryInterfacePortInformation(v29, *(_DWORD *)(a1 + 52), &P);
    v9 = P;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      LODWORD(v25) = v8;
      LODWORD(Timeout) = *((_DWORD *)P + 1);
      WPP_SF_DDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_c60ffcf8da0130509808c0b85ad15d0e_Traceguids,
        *(_DWORD *)(a1 + 52),
        Timeout,
        v25);
    }
    if ( v8 >= 0 )
    {
      v10 = v9[1];
      if ( v10 )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v10, 0x42737352u);
        v11 = P;
        if ( !P )
        {
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
          {
            v13 = *(_DWORD *)(a1 + 52);
            *(_QWORD *)&v31.Data1 = RssGroupStartingIndex;
            *(_QWORD *)v31.Data4 = v13;
            Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v31, v13, 12, 23);
          }
          goto LABEL_16;
        }
        v12 = v9[1];
        v6 = (__int64)v9 + (unsigned int)v9[2];
        for ( i = v12; ; v12 = i )
        {
          if ( v4 < v12 )
            goto LABEL_42;
          if ( v2 >= *(_DWORD *)(a1 + 48) )
          {
            RssLockBindingPortList(a1);
            v21 = *(void **)(a1 + 56);
            if ( v21 )
              ExFreePoolWithTag(v21, 0x42737352u);
            *(_DWORD *)(a1 + 128) &= ~0x80u;
            *(_QWORD *)(a1 + 56) = v11;
            *(_DWORD *)(a1 + 48) = v5;
            RssCheckBindingUnderLock(a1);
            RssUnlockBindingPortList(a1);
            goto LABEL_34;
          }
          if ( v4 != v12 )
          {
LABEL_42:
            if ( v2 == *(_DWORD *)(a1 + 48) )
              goto LABEL_24;
            v14 = *(_QWORD *)(a1 + 56);
            v15 = *(_DWORD *)(v6 + 4);
            v16 = *(_DWORD *)(v14 + 16LL * v2);
            if ( v15 <= v16 )
              break;
          }
          KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
          RssLockBindingPortList(a1);
          v19 = *(_QWORD *)(a1 + 56);
          *(_DWORD *)(a1 + 128) |= 0x80u;
          v20 = *(_QWORD **)(v19 + 16LL * v2 + 8);
          *(_QWORD *)(v19 + 16LL * v2 + 8) = 0LL;
          RssUnlockBindingPortList(a1);
          RssRemoveAdapterFromBindingAndDereference(v20, a1, v30);
          KeReleaseMutex(&RssBindingListMutex, 0);
          v11 = P;
          ++v2;
LABEL_16:
          ;
        }
        if ( v15 < v16 )
        {
LABEL_24:
          if ( RssFindOrCreateAdapter(v29, v6, a1, 0LL, (__int64)&v11[v5], v30) )
            ++v5;
        }
        else
        {
          v17 = *(_OWORD *)(v14 + 16LL * v2);
          v18 = v5++;
          ++v2;
          v11[v18] = v17;
        }
        ++v4;
        v6 += (unsigned int)v9[3];
        goto LABEL_16;
      }
    }
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
    {
      v22 = *(_DWORD *)(a1 + 52);
      *(_QWORD *)&v31.Data1 = RssGroupStartingIndex;
      *(_QWORD *)v31.Data4 = v22;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v31, v22, 12, v8);
    }
LABEL_34:
    if ( v9 )
      ExFreePoolWithTag(v9, 0x67737352u);
    if ( v27 )
      v23 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
    else
      v23 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    ExReleaseRundownProtectionCacheAware(v23);
  }
}
