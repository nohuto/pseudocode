/*
 * XREFs of FlpCleanupWolPatternEntries @ 0x1C0001494
 * Callers:
 *     FlUnbindAdapter @ 0x1C0001200 (FlUnbindAdapter.c)
 * Callees:
 *     FlpRemoveWolPattern @ 0x1C00A2814 (FlpRemoveWolPattern.c)
 */

PVOID *__fastcall FlpCleanupWolPatternEntries(__int64 a1)
{
  PVOID ***v2; // rcx
  PVOID v3; // rbx
  PVOID *result; // rax
  PVOID **v5; // rax
  PVOID *v6; // rdx
  PVOID *v7; // rdx
  __int64 v8; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  p_P = &P;
  P = &P;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  v2 = (PVOID ***)(a1 + 792);
  while ( *v2 != (PVOID **)v2 )
  {
    v5 = *v2;
    if ( (*v2)[1] != (PVOID *)v2 || (v6 = *v5, (*v5)[1] != v5) )
      __fastfail(3u);
    *v2 = (PVOID **)v6;
    v6[1] = v2;
    v7 = p_P;
    if ( *p_P != &P )
      __fastfail(3u);
    v5[1] = p_P;
    *v5 = &P;
    *v7 = v5;
    p_P = (PVOID *)v5;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v3 = P;
    result = &P;
    if ( P == &P )
      break;
    if ( *((PVOID **)P + 1) != &P || (v8 = *(_QWORD *)P, *(PVOID *)(*(_QWORD *)P + 8LL) != P) )
      __fastfail(3u);
    P = *(PVOID *)P;
    *(_QWORD *)(v8 + 8) = &P;
    FlpRemoveWolPattern(a1, v3);
    ExFreePoolWithTag(v3, 0);
  }
  return result;
}
