/*
 * XREFs of EnqueueCollectionWaitWakeIrp @ 0x1C00167B0
 * Callers:
 *     HidpPdoPower @ 0x1C0004040 (HidpPdoPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqq @ 0x1C001788C (WPP_RECORDER_SF_qdqqq.c)
 */

__int64 __fastcall EnqueueCollectionWaitWakeIrp(_QWORD *a1, __int64 a2, signed __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  int v7; // r8d
  int v8; // r9d
  KIRQL v9; // r14
  unsigned int v10; // ebx
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rax

  v3 = a1 + 52;
  v9 = KeAcquireSpinLockRaiseToDpc(a1 + 52);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 112), a3, 0LL) )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)CollectionWaitWakeIrpCancelRoutine);
    if ( *(_BYTE *)(a3 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
      {
        _InterlockedExchange64((volatile __int64 *)(a2 + 112), 0LL);
        v10 = -1073741536;
        goto LABEL_11;
      }
      *(_QWORD *)(a3 + 176) = a3 + 168;
      *(_QWORD *)(a3 + 168) = a3 + 168;
    }
    else
    {
      v11 = (_QWORD *)a1[51];
      v12 = (_QWORD *)(a3 + 168);
      if ( (_QWORD *)*v11 != a1 + 50 )
        __fastfail(3u);
      *v12 = a1 + 50;
      *(_QWORD *)(a3 + 176) = v11;
      *v11 = v12;
      a1[51] = v12;
    }
    v13 = *(_QWORD *)(a3 + 184);
    v10 = 259;
    *(_BYTE *)(v13 + 3) |= 1u;
    goto LABEL_11;
  }
  WPP_RECORDER_SF_qdqqq(a1[74], *(_QWORD *)(a2 + 64), v7, v8);
  v10 = -2147483631;
LABEL_11:
  KeReleaseSpinLock(v3, v9);
  return v10;
}
