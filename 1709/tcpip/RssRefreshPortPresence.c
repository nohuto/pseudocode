/*
 * XREFs of RssRefreshPortPresence @ 0x1C0222160
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0216A20 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C000D7A8 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C000D7C4 (RssLockBindingPortList.c)
 *     RssGetControlHandleFromBinding @ 0x1C00A24FC (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C015F454 (McTemplateK0qqq.c)
 *     WPP_SF_DDd @ 0x1C018ED20 (WPP_SF_DDd_ea_1C018ED20.c)
 *     McTemplateK0qhq @ 0x1C01AF14C (McTemplateK0qhq.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C021624C (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 *     RssCheckBindingUnderLock @ 0x1C0217858 (RssCheckBindingUnderLock.c)
 *     RssQueryInterfacePortInformation @ 0x1C0221EF0 (RssQueryInterfacePortInformation.c)
 */

void __fastcall RssRefreshPortPresence(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r12d
  unsigned int v3; // r14d
  __int64 v4; // r15
  char v6; // al
  int v7; // r9d
  signed int v8; // ebx
  _DWORD *v9; // rsi
  unsigned int v10; // eax
  _OWORD *PoolWithTag; // r13
  unsigned int v12; // eax
  unsigned int v13; // r9d
  unsigned int v14; // ebx
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int128 v18; // xmm0
  __int64 v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rbx
  void *v22; // rcx
  unsigned int v23; // r9d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v24; // rcx
  unsigned int Arg1[2]; // [rsp+20h] [rbp-50h]
  unsigned int Arg2[2]; // [rsp+28h] [rbp-48h]
  unsigned int v27; // [rsp+30h] [rbp-40h]
  int v28; // [rsp+34h] [rbp-3Ch]
  int v29; // [rsp+38h] [rbp-38h] BYREF
  PVOID P; // [rsp+40h] [rbp-30h] BYREF
  __int64 v31; // [rsp+48h] [rbp-28h] BYREF
  _BYTE *v32; // [rsp+50h] [rbp-20h]
  GUID Activity; // [rsp+58h] [rbp-18h] BYREF

  v32 = a2;
  P = 0LL;
  v28 = 0;
  v2 = 0;
  v27 = 0;
  v3 = 0;
  v4 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v31, &v29) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x80000) != 0 )
    {
      v6 = 2;
      if ( v29 )
        v6 = 23;
      v7 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
      *(_DWORD *)Activity.Data4 = v7;
      McTemplateK0qhq(&MICROSOFT_TCPIP_PROVIDER_Context, 2LL, &Activity, v7, v6, 2);
    }
    v8 = RssQueryInterfacePortInformation(v31, *(_DWORD *)(a1 + 52), &P);
    v9 = P;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      Arg2[0] = v8;
      Arg1[0] = *((_DWORD *)P + 1);
      WPP_SF_DDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_35bf61cca87832be1551880e092f7474_Traceguids,
        *(_DWORD *)(a1 + 52),
        *(_QWORD *)Arg1,
        *(_QWORD *)Arg2);
    }
    if ( v8 >= 0 )
    {
      v10 = v9[1];
      if ( v10 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v10, 0x42737352u);
        if ( PoolWithTag )
        {
          v12 = v9[1];
          v4 = (__int64)v9 + (unsigned int)v9[2];
          v27 = v12;
        }
        else
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
          {
            v13 = *(_DWORD *)(a1 + 52);
            *(_DWORD *)&Activity.Data4[4] = 0;
            *(_DWORD *)Activity.Data4 = v13;
            *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
            McTemplateK0qqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_FAILURE,
              &Activity,
              v13,
              0xCu,
              0xC0000017);
          }
          v12 = 0;
        }
        v14 = 0;
        while ( 1 )
        {
          if ( v14 < v12 )
            goto LABEL_46;
          if ( v2 >= *(_DWORD *)(a1 + 48) )
          {
            RssLockBindingPortList(a1);
            v22 = *(void **)(a1 + 56);
            if ( v22 )
              ExFreePoolWithTag(v22, 0x42737352u);
            *(_DWORD *)(a1 + 128) &= ~0x80u;
            *(_QWORD *)(a1 + 56) = PoolWithTag;
            *(_DWORD *)(a1 + 48) = v3;
            RssCheckBindingUnderLock(a1);
            RssUnlockBindingPortList(a1);
            goto LABEL_38;
          }
          if ( v14 != v12 )
          {
LABEL_46:
            if ( v2 == *(_DWORD *)(a1 + 48) )
              goto LABEL_27;
            v15 = *(_QWORD *)(a1 + 56);
            v16 = *(_DWORD *)(v4 + 4);
            v17 = *(_DWORD *)(v15 + 16LL * v2);
            if ( v16 <= v17 )
              break;
          }
          KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
          RssLockBindingPortList(a1);
          v20 = *(_QWORD *)(a1 + 56);
          *(_DWORD *)(a1 + 128) |= 0x80u;
          v21 = *(_QWORD **)(v20 + 16LL * v2 + 8);
          *(_QWORD *)(v20 + 16LL * v2 + 8) = 0LL;
          RssUnlockBindingPortList(a1);
          RssRemoveAdapterFromBindingAndDereference(v21, a1, v32);
          KeReleaseMutex(&RssBindingListMutex, 0);
          v14 = v28;
          ++v2;
LABEL_30:
          v12 = v27;
        }
        if ( v16 < v17 )
        {
LABEL_27:
          if ( RssFindOrCreateAdapter(v31, v4, a1, 0LL, (__int64)&PoolWithTag[v3], v32) )
            ++v3;
        }
        else
        {
          v18 = *(_OWORD *)(v15 + 16LL * v2);
          v19 = v3++;
          ++v2;
          PoolWithTag[v19] = v18;
        }
        v28 = ++v14;
        v4 += (unsigned int)v9[3];
        goto LABEL_30;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_DWORD *)Activity.Data4 = v23;
      *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, v23, 0xCu, v8);
    }
LABEL_38:
    if ( v9 )
      ExFreePoolWithTag(v9, 0x67737352u);
    if ( v29 )
      v24 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
    else
      v24 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    ExReleaseRundownProtectionCacheAware(v24);
  }
}
