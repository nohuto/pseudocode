/*
 * XREFs of PmQueryRemovalRelations @ 0x1C000C860
 * Callers:
 *     PmPnp @ 0x1C001BB70 (PmPnp.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00027A4 (PmWakeupNotificationWorkItem.c)
 */

__int64 __fastcall PmQueryRemovalRelations(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rsi
  KIRQL v5; // r14
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  int v8; // esi

  v2 = *(_QWORD *)(a1 + 64);
  v4 = (_QWORD *)(v2 + 672);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 120));
  if ( (_QWORD *)*v4 == v4 )
  {
    *(_DWORD *)(v2 + 504) |= 0x40u;
    PmWakeupNotificationWorkItem(v2);
  }
  v6 = *(_QWORD **)(v2 + 680);
  v7 = (_QWORD *)(a2 + 168);
  if ( (_QWORD *)*v6 != v4 )
    __fastfail(3u);
  *(_QWORD *)(a2 + 176) = v6;
  *v7 = v4;
  *v6 = v7;
  *(_QWORD *)(v2 + 680) = v7;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 120), v5);
  KeWaitForSingleObject((PVOID)(v2 + 824), Executive, 0, 0, 0LL);
  v8 = *(_DWORD *)(a2 + 48);
  if ( v8 < 0 )
  {
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) += 72LL;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  }
  return (unsigned int)v8;
}
