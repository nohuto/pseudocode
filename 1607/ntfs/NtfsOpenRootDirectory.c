/*
 * XREFs of NtfsOpenRootDirectory @ 0x1C0145C40
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateRootFcb @ 0x1C0145DB0 (NtfsCreateRootFcb.c)
 */

void __fastcall NtfsOpenRootDirectory(_QWORD *a1, __int64 a2)
{
  __int64 RootFcb; // rbp
  PVOID PoolWithTag; // rax
  unsigned __int64 v6; // r8
  __int64 v7; // rsi
  unsigned __int16 *v8; // rdx
  int v9; // r9d
  _BOOL8 v10; // r10
  __int64 v11; // rax
  char v12; // [rsp+68h] [rbp+10h] BYREF

  RootFcb = NtfsCreateRootFcb(a2);
  *(_QWORD *)(a2 + 32) = NtfsCreateScb((__int64)a1, RootFcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, &v12);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2uLL, 0x6646744Eu);
  v6 = 0LL;
  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 640LL) = PoolWithTag;
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 632LL) = 2;
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 634LL) = 2;
  **(_WORD **)(*(_QWORD *)(a2 + 32) + 640LL) = 92;
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 648LL) = 0;
  v7 = *(_QWORD *)(a2 + 32);
  v8 = *(unsigned __int16 **)(v7 + 640);
  v9 = *(_DWORD *)(v7 + 648);
  v10 = v8 < v8 + 1;
  if ( v8 < v8 + 1 )
  {
    do
    {
      v11 = *v8;
      ++v6;
      ++v8;
      v9 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 800) + 2 * v11) + 37 * v9;
    }
    while ( v6 < v10 );
  }
  *(_DWORD *)(v7 + 648) = v9;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 32), 0);
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 496LL) |= 0x100000u;
  NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, RootFcb, 0LL, 0LL);
  NtfsUpdateIndexScbFromAttribute((__int64)a1, *(_QWORD *)(a2 + 32), 0LL, 48);
}
