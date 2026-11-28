/*
 * XREFs of CheckReportPowerEvent @ 0x1C0012328
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     HidpPolledReadComplete @ 0x1C00154B0 (HidpPolledReadComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall CheckReportPowerEvent(__int64 a1, __int64 a2, CHAR *a3, USHORT a4)
{
  __int64 v5; // rbx
  KIRQL v6; // al
  unsigned __int64 v7; // rdx
  ULONG v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  v9 = HIDWORD(a1);
  v8 = 0;
  if ( HidP_SysPowerEvent(a3, a4, *(PHIDP_PREPARSED_DATA *)(a2 + 264), &v8) >= 0 && v8 )
  {
    v5 = 0LL;
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 288));
    v7 = *(_QWORD *)(a2 + 280);
    if ( v7 && (PVOID)v7 != MmBadPointer )
    {
      v5 = v7 & ((unsigned __int128)-(__int128)(unsigned __int64)_InterlockedExchange64(
                                                                   (volatile __int64 *)(v7 + 104),
                                                                   0LL) >> 64);
      *(_QWORD *)(a2 + 280) = MmBadPointer;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 288), v6);
    if ( v5 )
    {
      **(_DWORD **)(v5 + 24) = v8;
      *(_DWORD *)(v5 + 48) = 0;
      *(_QWORD *)(v5 + 56) = 4LL;
      IofCompleteRequest((PIRP)v5, 0);
    }
  }
}
