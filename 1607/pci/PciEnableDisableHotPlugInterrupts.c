/*
 * XREFs of PciEnableDisableHotPlugInterrupts @ 0x1C0001B14
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x1C0002848 (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C00028DC (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C00169C8 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0016A3C (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C0001A34 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C0001A64 (PciCreateHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x1C0001C80 (PciProcessHotPlugQueues.c)
 */

__int64 __fastcall PciEnableDisableHotPlugInterrupts(__int64 a1, unsigned __int8 a2)
{
  _QWORD *v4; // r11
  _QWORD *v5; // rax
  unsigned int i; // edi
  int v7; // esi
  __int64 v8; // rcx
  unsigned int v9; // eax
  _DWORD *v10; // rdx
  _QWORD *v11; // r11
  _QWORD *v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  if ( (int)PciCreateHotPlugAction(a1, 0LL, 2, 0LL, 0LL, &v15) >= 0 )
  {
    PciAddCommandToAction(v15, 4, a2);
    v5 = *(_QWORD **)(a1 + 16);
    if ( *v5 != a1 + 8 )
      __fastfail(3u);
    *v4 = a1 + 8;
    v4[1] = v5;
    *v5 = v4;
    *(_QWORD *)(a1 + 16) = v4;
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    LOBYTE(v7) = 0;
    v8 = 272LL * i;
    if ( a2 )
    {
      v9 = 0;
      v10 = (_DWORD *)(v8 + a1 + 448);
      do
      {
        if ( *v10 )
          v7 = (unsigned __int8)v7 | (1 << v9);
        ++v9;
        v10 += 2;
      }
      while ( v9 < 7 );
    }
    if ( (int)PciCreateHotPlugAction(*(_QWORD *)(v8 + a1 + 248), v8 + a1 + 232, 2, 0LL, 0LL, &v15) >= 0 )
    {
      PciAddCommandToAction(v15, 4, (unsigned __int8)v7);
      v12 = *(_QWORD **)(a1 + 16);
      if ( *v12 != a1 + 8 )
        __fastfail(3u);
      *v11 = a1 + 8;
      v11[1] = v12;
      *v12 = v11;
      *(_QWORD *)(a1 + 16) = v11;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return 0LL;
}
