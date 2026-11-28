/*
 * XREFs of TxfAsynchronousRmShutdown @ 0x1C01F57C4
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0146D5C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLogEvent @ 0x1C0053890 (NtfsLogEvent.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall TxfAsynchronousRmShutdown(__int64 a1)
{
  int v2; // esi
  ULONG_PTR v3; // rax
  char *v4; // rbx
  unsigned int v5; // r15d
  char v6; // r12
  __int64 v7; // rax
  char *PoolWithTag; // rax
  int v9; // ecx
  unsigned int v10; // ecx
  _BYTE v11[40]; // [rsp+48h] [rbp-290h] BYREF
  int v12; // [rsp+70h] [rbp-268h] BYREF
  int v13; // [rsp+78h] [rbp-260h]
  __int64 v14; // [rsp+D8h] [rbp-200h]
  int v15; // [rsp+1FCh] [rbp-DCh]

  memset(v11, 0, sizeof(v11));
  v2 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v12);
  v13 |= 0x10000u;
  v3 = NtfsInitializeTopLevelIrp((__int64)v11, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v12, v3);
  v15 |= 0x80008u;
  NtfsSetIrpContextVcb((__int64)&v12, *(_QWORD *)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
  {
    v4 = 0LL;
    v5 = 0;
    v6 = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL), 1u);
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 )
    {
      v5 = *(unsigned __int16 *)(v7 + 642) + 64;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v5, 0x30667854u);
      v4 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v5);
        v9 = *(_DWORD *)(a1 + 8988);
        *(_DWORD *)v4 = v9;
        if ( (v9 & 0x1FF0000) == 0x1A0000 )
        {
          *(_OWORD *)(v4 + 4) = *(_OWORD *)(a1 + 8992);
          *(_OWORD *)(v4 + 20) = *(_OWORD *)(a1 + 9008);
          *(_OWORD *)(v4 + 36) = *(_OWORD *)(a1 + 9024);
          *((_DWORD *)v4 + 13) = *(_DWORD *)(a1 + 9040);
        }
        *((_WORD *)v4 + 28) = 64;
        v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 640LL);
        *((_WORD *)v4 + 29) = v10;
        memmove(v4 + 64, *(const void **)(*(_QWORD *)(a1 + 96) + 648LL), v10);
        v6 = 1;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL));
    if ( v6 )
    {
      NtfsLogEvent((__int64)&v12, v4, v5, 2, -1073479542, *(_DWORD *)v4);
      ExFreePoolWithTag(v4, 0);
    }
  }
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)&v12);
    v2 = TxfShutdownRm((__int64)&v12, a1, 1, 0, 1, 0LL);
    *(_DWORD *)(v14 + 16) = 0;
  }
  while ( v2 == -1073741432 || v2 == -1073741608 );
  v13 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v12, 1LL);
}
