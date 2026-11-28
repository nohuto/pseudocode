/*
 * XREFs of EQoSUpdateQoSProfile @ 0x1C0156568
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0152834 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpTransplantNetBlock @ 0x1C0154148 (EQoSpTransplantNetBlock.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpDereferenceFlowUnit @ 0x1C00B9570 (EQoSpDereferenceFlowUnit.c)
 *     EQoSpLookupQoSProfileFlow @ 0x1C00BA120 (EQoSpLookupQoSProfileFlow.c)
 *     EQoSpCreateQoSFlow @ 0x1C00BA154 (EQoSpCreateQoSFlow.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     WPP_SF_Iq @ 0x1C01567A4 (WPP_SF_Iq.c)
 */

char __fastcall EQoSUpdateQoSProfile(__int64 a1, _OWORD *a2, _DWORD *a3)
{
  __int64 v3; // r12
  int v7; // eax
  char v8; // si
  int v9; // edx
  __int64 v10; // r8
  int v11; // ecx
  int v12; // eax
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rax
  TraceLoggingHProvider v15; // rcx
  __int64 v16; // rdx
  _QWORD **v17; // r14
  __int64 v18; // rcx
  volatile signed __int32 *v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID Entry; // [rsp+80h] [rbp+30h] BYREF

  v3 = a1 + 16;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v7 = memcmp((const void *)(a1 + 40), a2, 0x30uLL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  v8 = 0;
  if ( v7 )
  {
    RtlAcquireWriteLockAtDpcLevel(v3, &LockHandle);
    if ( memcmp((const void *)(a1 + 40), a2, 0x30uLL) )
    {
      v9 = *((_DWORD *)a2 + 2);
      v10 = 0xFFFFFFFFLL;
      if ( v9 != -1 || (v11 = 0, *((_QWORD *)a2 + 2) != -1LL) )
        v11 = 1;
      if ( *(_DWORD *)(a1 + 48) != -1 || (v12 = 0, *(_QWORD *)(a1 + 56) != -1LL) )
        v12 = 1;
      if ( v11 != v12 )
      {
        if ( v9 == -1 && *((_QWORD *)a2 + 2) == -1LL )
          --*a3;
        else
          ++*a3;
      }
      *(_OWORD *)(a1 + 40) = *a2;
      *(_OWORD *)(a1 + 56) = a2[1];
      *(_OWORD *)(a1 + 72) = a2[2];
      v13 = *(volatile signed __int32 **)(a1 + 88);
      Entry = (PVOID)v13;
      if ( v13 != (volatile signed __int32 *)(a1 + 88) )
      {
        while ( 1 )
        {
          v14 = *((_QWORD *)v13 + 4);
          if ( v14 == -1 )
            break;
          if ( !v14 )
          {
            *((_DWORD *)v13 + 5) |= 4u;
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v16 = 17LL;
LABEL_20:
              WPP_SF_Iq(*((_QWORD *)v15 + 3), v16, v10, *((_QWORD *)v13 + 3), a1);
            }
LABEL_21:
            v13 = *(volatile signed __int32 **)v13;
            goto LABEL_33;
          }
          _InterlockedIncrement(v13 + 4);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v17 = (_QWORD **)Entry;
          EQoSpCreateQoSFlow(v18, *((_QWORD *)Entry + 3), a1, *((_QWORD *)v13 + 4));
          RtlAcquireWriteLockAtDpcLevel(v3, &LockHandle);
          if ( (*((_DWORD *)v17 + 5) & 1) != 0 )
          {
            v19 = EQoSpLookupQoSProfileFlow(a1, (unsigned __int64)v17[3], (volatile signed __int32 **)&Entry);
            v13 = v19;
            if ( v19 )
            {
              Entry = (PVOID)v19;
              EQoSpDereferenceFlowUnit((PVOID)v19);
            }
            else
            {
              v13 = (volatile signed __int32 *)Entry;
            }
            EQoSpDereferenceFlowUnit(v17);
            goto LABEL_34;
          }
          EQoSpDereferenceFlowUnit(v17);
          v13 = (volatile signed __int32 *)*v17;
LABEL_33:
          Entry = (PVOID)v13;
LABEL_34:
          if ( v13 == (volatile signed __int32 *)(a1 + 88) )
            goto LABEL_35;
        }
        *((_DWORD *)v13 + 5) |= 2u;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v16 = 16LL;
          goto LABEL_20;
        }
        goto LABEL_21;
      }
LABEL_35:
      v8 = 1;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    LOBYTE(v7) = v8;
  }
  return v7;
}
