/*
 * XREFs of PmRedirectRequest @ 0x1C000816C
 * Callers:
 *     PmWrite @ 0x1C00016B0 (PmWrite.c)
 *     PmIoctlRedirect @ 0x1C00148D8 (PmIoctlRedirect.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002ECC (PmWakeupNotificationWorkItem.c)
 */

void __fastcall PmRedirectRequest(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  KIRQL v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rcx

  v4 = (_QWORD *)(a1 + 344);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  if ( (_QWORD *)*v4 == v4 )
  {
    *(_DWORD *)(a1 + 160) |= 0x20u;
    PmWakeupNotificationWorkItem(a1);
  }
  v6 = a2 + 21;
  *(_BYTE *)(a2[23] + 3LL) |= 1u;
  v7 = *(_QWORD **)(a1 + 352);
  a2[21] = v4;
  a2[22] = v7;
  if ( (_QWORD *)*v7 != v4 )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(a1 + 352) = v6;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v5);
}
