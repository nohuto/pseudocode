/*
 * XREFs of EQoSUpdateActiveStoreNetPolicy @ 0x1C0152834
 * Callers:
 *     UQoSUpdatePolicyInternal @ 0x1C0154EBC (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C00BE02C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C00BE0C0 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C00BE364 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSGetAppName @ 0x1C00BE528 (EQoSGetAppName.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C00C0F80 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     EQoSDeleteAppName @ 0x1C0151FE0 (EQoSDeleteAppName.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C0152C28 (EQoSpLookupNetPolicyByCookie.c)
 *     WPP_SF__sid_d @ 0x1C0154668 (WPP_SF__sid_d.c)
 *     EQoSUpdateQoSProfile @ 0x1C0156568 (EQoSUpdateQoSProfile.c)
 */

__int64 __fastcall EQoSUpdateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        size_t Size,
        unsigned __int16 *a6,
        _OWORD *a7,
        __int64 a8)
{
  __int64 result; // rax
  unsigned __int16 *v13; // rcx
  __int64 *v14; // rbx
  __int64 *v15; // r15
  __int64 v16; // rax
  __int64 *v17; // r9
  __int64 v18; // rdi
  unsigned int v19; // ebx
  _QWORD *v20; // rsi
  int v21; // ebx
  __int64 v22; // rcx
  __int64 **v23; // rdx
  __int64 *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _OWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 *v30; // [rsp+30h] [rbp-40h] BYREF
  __int64 v31; // [rsp+38h] [rbp-38h] BYREF
  __int64 v32; // [rsp+40h] [rbp-30h] BYREF
  __int16 v33; // [rsp+48h] [rbp-28h] BYREF
  __int64 v34; // [rsp+4Ah] [rbp-26h]
  int v35; // [rsp+52h] [rbp-1Eh]
  __int16 v36; // [rsp+56h] [rbp-1Ah]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  v33 = 0;
  v34 = 0LL;
  v35 = 0;
  v36 = 0;
  v31 = 0LL;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v13 = (unsigned __int16 *)&v33;
  if ( a6 )
    v13 = a6;
  result = EQoSGetAppName(v13, a2, (__int64 *)&P);
  if ( (int)result >= 0 )
  {
    RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
    v14 = (__int64 *)EQoSPolicyTableList;
    if ( (__int64 *)EQoSPolicyTableList != &EQoSPolicyTableList )
    {
      do
      {
        v30 = v14;
        v15 = v14;
        if ( a1 )
        {
          v16 = EQoSpLookupNetPolicyByCookie(v14, a3, a1);
        }
        else
        {
          v16 = EQoSpLookupNetPolicyInNetBlockListByName(v14 + 5, a3, a2);
          v17 = &EQoSPolicyTableList;
        }
        v18 = v16;
        if ( v16 )
          break;
        v14 = (__int64 *)*v14;
      }
      while ( v14 != v17 );
      if ( v14 != v17 )
      {
        v19 = Size;
        v20 = (_QWORD *)(v16 - 40);
        if ( (_DWORD)Size != *((_DWORD *)v15 + 6) || a4 && memcmp((const void *)v15[4], a4, (unsigned int)Size) )
        {
          v21 = EQoSpLookupOrCreatePolicyTable(a4, v19, &v30, &v32);
          if ( v21 < 0 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              WPP_SF__sid_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                24LL,
                &WPP_05d420fd04ca35590663a35803650cde_Traceguids,
                a4,
                v21);
            }
            goto LABEL_33;
          }
          v22 = v32;
          if ( v32 )
          {
            v23 = *(__int64 ***)(v32 + 8);
            if ( *v23 != (__int64 *)v32 )
              __fastfail(3u);
            v24 = v30;
            *v30 = v32;
            v24[1] = (__int64)v23;
            *v23 = v24;
            *(_QWORD *)(v22 + 8) = v24;
          }
        }
        v25 = *v20;
        v26 = (_QWORD *)v20[1];
        if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v26 != v20 )
          __fastfail(3u);
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
        v27 = a7;
        v28 = *(_QWORD *)(v18 + 128);
        *(_OWORD *)(v18 + 16) = *a7;
        *(_OWORD *)(v18 + 32) = v27[1];
        *(_OWORD *)(v18 + 48) = v27[2];
        *(_OWORD *)(v18 + 64) = v27[3];
        *(_OWORD *)(v18 + 80) = v27[4];
        *(_OWORD *)(v18 + 96) = v27[5];
        *(_QWORD *)(v18 + 112) = *((_QWORD *)v27 + 12);
        *(_DWORD *)(v18 + 120) = *((_DWORD *)v27 + 26);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 16), 0xFFFFFFFF) == 1 )
          EQoSDeleteAppName((_QWORD *)v28);
        v29 = (__int64)v30;
        *(_QWORD *)(v18 + 128) = P;
        P = 0LL;
        EQoSInsertNetPolicyBlock(v29, (_QWORD *)(v18 - 40));
        EQoSUpdateQoSProfile(*(_QWORD *)(v18 + 136), a8, &v31);
        _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v31);
        EQoSpIncrementPolicyEpoch();
        v21 = 0;
        goto LABEL_33;
      }
    }
    v21 = -1073741275;
LABEL_33:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( P )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
        EQoSDeleteAppName(P);
    }
    return (unsigned int)v21;
  }
  return result;
}
