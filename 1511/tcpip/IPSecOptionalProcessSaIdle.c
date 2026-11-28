/*
 * XREFs of IPSecOptionalProcessSaIdle @ 0x1C01F6B94
 * Callers:
 *     IPSecReapSa @ 0x1C01F6C60 (IPSecReapSa.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C00AE044 (WfpGetTickCount.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C01F6430 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C01F7324 (IPSecTimerHandlerDeRefSa.c)
 */

void __fastcall IPSecOptionalProcessSaIdle(__int64 a1, _DWORD *a2, char *a3)
{
  __int64 v4; // rdi
  char v6; // bl
  __int64 v7; // rcx
  unsigned __int64 TickCount; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int128 v11; // rax
  unsigned __int64 v12; // r9
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = a1;
  v4 = a1;
  v6 = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v14);
  v7 = *(_QWORD *)(v4 + 8);
  if ( !v7
    || (*(_DWORD *)(v4 + 468) & 0x80000008) != 8
    || (_InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 368), 0LL),
        TickCount = WfpGetTickCount(),
        v4 = v13,
        v10 = TickCount - v9,
        v11 = (TickCount - v9) * (unsigned __int128)0x624DD2F1A9FBE77uLL,
        v12 = (*((_QWORD *)&v11 + 1) + ((unsigned __int64)(v10 - *((_QWORD *)&v11 + 1)) >> 1)) >> 9,
        *a2 = v12,
        (unsigned int)v12 >= *(_DWORD *)(v4 + 648)) )
  {
    v6 = 1;
    IPSecDriverInitiateExpireInboundSa(v4);
  }
  *a3 = v6;
  if ( v6 )
    IPSecTimerHandlerDeRefSa(0x2000000LL, *((_QWORD *)&v11 + 1), &v13);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
}
