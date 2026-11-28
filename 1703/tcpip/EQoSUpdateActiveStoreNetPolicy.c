/*
 * XREFs of EQoSUpdateActiveStoreNetPolicy @ 0x1C0152FA4
 * Callers:
 *     UQoSUpdatePolicyInternal @ 0x1C01563E0 (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     EQoSDeleteAppName @ 0x1C0151F8C (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C0152080 (EQoSGetAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C0152198 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C015369C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C0153788 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C01537B4 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C0153850 (EQoSpLookupOrCreatePolicyTable.c)
 *     WPP_SF__sid_d @ 0x1C01554CC (WPP_SF__sid_d.c)
 *     EQoSUpdateQoSProfile @ 0x1C0158FC0 (EQoSUpdateQoSProfile.c)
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
  __int64 *v15; // r14
  __int64 v16; // rax
  __int64 *v17; // r9
  __int64 v18; // rdi
  unsigned int v19; // ebx
  _QWORD *v20; // rsi
  int PolicyTable; // ebx
  __int64 v22; // rcx
  __int64 **v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _OWORD *v26; // rax
  __int64 v27; // rcx
  PVOID v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 *v31; // [rsp+30h] [rbp-40h]
  __int64 v32; // [rsp+38h] [rbp-38h] BYREF
  __int64 v33; // [rsp+40h] [rbp-30h]
  _QWORD v34[2]; // [rsp+48h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  v34[0] = 0LL;
  v34[1] = 0LL;
  v32 = 0LL;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v13 = (unsigned __int16 *)v34;
  if ( a6 )
    v13 = a6;
  result = EQoSGetAppName(v13, a2, (__int64 *)&P);
  if ( (int)result >= 0 )
  {
    KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
    while ( dword_1C01E1548 )
      ;
    v14 = (__int64 *)EQoSPolicyTableList;
    if ( (__int64 *)EQoSPolicyTableList != &EQoSPolicyTableList )
    {
      do
      {
        v31 = v14;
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
          PolicyTable = EQoSpLookupOrCreatePolicyTable(a4, v19);
          if ( PolicyTable < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              WPP_SF__sid_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                24LL,
                &WPP_8fa90324313334072315313b79c75b93_Traceguids,
                a4,
                PolicyTable);
            }
            goto LABEL_35;
          }
          v22 = v33;
          if ( v33 )
          {
            v23 = *(__int64 ***)(v33 + 8);
            if ( *v23 != (__int64 *)v33 )
              __fastfail(3u);
            *v31 = v33;
            v31[1] = (__int64)v23;
            *v23 = v31;
            *(_QWORD *)(v22 + 8) = v31;
          }
        }
        v24 = *v20;
        v25 = (_QWORD *)v20[1];
        if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v25 != v20 )
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        v26 = a7;
        v27 = *(_QWORD *)(v18 + 128);
        *(_OWORD *)(v18 + 16) = *a7;
        *(_OWORD *)(v18 + 32) = v26[1];
        *(_OWORD *)(v18 + 48) = v26[2];
        *(_OWORD *)(v18 + 64) = v26[3];
        *(_OWORD *)(v18 + 80) = v26[4];
        *(_OWORD *)(v18 + 96) = v26[5];
        *(_QWORD *)(v18 + 112) = *((_QWORD *)v26 + 12);
        *(_DWORD *)(v18 + 120) = *((_DWORD *)v26 + 26);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 16), 0xFFFFFFFF) == 1 )
          EQoSDeleteAppName((_QWORD *)v27);
        v28 = P;
        P = 0LL;
        *(_QWORD *)(v18 + 128) = v28;
        EQoSInsertNetPolicyBlock((__int64)v31, (_QWORD *)(v18 - 40));
        EQoSUpdateQoSProfile(*(_QWORD *)(v18 + 136), a8, &v32);
        _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v32);
        EQoSpIncrementPolicyEpoch(v30, v29);
        PolicyTable = 0;
        goto LABEL_35;
      }
    }
    PolicyTable = -1073741275;
LABEL_35:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( P )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
        EQoSDeleteAppName(P);
    }
    return (unsigned int)PolicyTable;
  }
  return result;
}
