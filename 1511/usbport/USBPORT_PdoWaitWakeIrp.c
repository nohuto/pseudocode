/*
 * XREFs of USBPORT_PdoWaitWakeIrp @ 0x1C001ACA8
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x1C0018BD8 (USBPORT_PdoPowerIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_PdoWaitWakeIrp(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  __int64 v4; // rdi
  ULONG_PTR v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  KIRQL v8; // bp
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  ULONG_PTR v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F445052u);
  v4 = *(_QWORD *)(v2 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v4 + 64), **(_DWORD **)(v4 + 64), 0x4F444648u);
  v5 = *(_QWORD *)(v4 + 64);
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
  v6 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 726431607;
    *(_QWORD *)(v7 + 16) = v4;
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 1872));
  if ( *(_QWORD *)(v2 + 1072) )
  {
    v11 = -2147483631;
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)USBPORT_CancelPendingWakeIrp);
    if ( *(_BYTE *)(a2 + 68) && _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
    {
      v11 = -1073741536;
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      *(_QWORD *)(v2 + 1072) = a2;
      v9 = *(_QWORD *)(v4 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = 0LL;
        *(_DWORD *)v10 = 1767331696;
        *(_QWORD *)(v10 + 8) = a2;
      }
      v11 = 259;
    }
  }
  v12 = *(_QWORD *)(v4 + 64);
  USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x4F444648u);
  v13 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_DWORD *)v14 = 759986039;
    *(_QWORD *)(v14 + 16) = v4;
    *(_QWORD *)(v14 + 24) = v8;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 1872), v8);
  return v11;
}
