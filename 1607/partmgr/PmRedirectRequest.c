/*
 * XREFs of PmRedirectRequest @ 0x1C0005A60
 * Callers:
 *     PmWrite @ 0x1C00014D0 (PmWrite.c)
 *     PmGlobalDispatch @ 0x1C0001840 (PmGlobalDispatch.c)
 *     PmIoctlRedirect @ 0x1C0016DAC (PmIoctlRedirect.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002BC8 (PmWakeupNotificationWorkItem.c)
 */

void __fastcall PmRedirectRequest(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  KIRQL v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rcx

  v4 = (_QWORD *)(a1 + 392);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  if ( (_QWORD *)*v4 == v4 )
  {
    *(_DWORD *)(a1 + 240) |= 0x20u;
    PmWakeupNotificationWorkItem(a1);
  }
  v6 = a2 + 21;
  *(_BYTE *)(a2[23] + 3LL) |= 1u;
  v7 = *(_QWORD **)(a1 + 400);
  if ( (_QWORD *)*v7 != v4 )
    __fastfail(3u);
  a2[22] = v7;
  *v6 = v4;
  *v7 = v6;
  *(_QWORD *)(a1 + 400) = v6;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v5);
}
