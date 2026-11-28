/*
 * XREFs of IPSecOptionalProcessSaIdle @ 0x1C021BE00
 * Callers:
 *     IPSecReapSa @ 0x1C021BEE0 (IPSecReapSa.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C007AC98 (WfpGetTickCount.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C021B5EC (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C021C5EC (IPSecTimerHandlerDeRefSa.c)
 */

void __fastcall IPSecOptionalProcessSaIdle(__int64 a1, _DWORD *a2, bool *a3)
{
  __int64 v4; // rbx
  unsigned __int128 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 TickCount; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // r9
  bool v12; // cf
  bool v13; // di
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+40h] [rbp+18h] BYREF

  v14 = a1;
  v4 = a1;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v15);
  v7 = *(_QWORD *)(v4 + 8);
  if ( v7 && (*(_DWORD *)(v4 + 468) & 0x80000008) == 8 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 368), 0LL);
    TickCount = WfpGetTickCount();
    v4 = v14;
    v10 = TickCount - v9;
    v6 = (TickCount - v9) * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v11 = (*((_QWORD *)&v6 + 1) + ((unsigned __int64)(v10 - *((_QWORD *)&v6 + 1)) >> 1)) >> 9;
    v12 = (unsigned int)v11 < *(_DWORD *)(v14 + 648);
    *a2 = v11;
    v13 = !v12;
  }
  else
  {
    v13 = 1;
  }
  if ( v13 )
    IPSecDriverInitiateExpireInboundSa(v4);
  *a3 = v13;
  if ( v13 )
    IPSecTimerHandlerDeRefSa(0x2000000LL, *((_QWORD *)&v6 + 1), &v14);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
}
