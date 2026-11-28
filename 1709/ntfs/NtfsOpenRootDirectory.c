/*
 * XREFs of NtfsOpenRootDirectory @ 0x1C0125780
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateRootFcb @ 0x1C01258E4 (NtfsCreateRootFcb.c)
 */

__int64 __fastcall NtfsOpenRootDirectory(_QWORD *a1, __int64 a2)
{
  __int64 RootFcb; // rsi
  __int64 v5; // r11
  unsigned __int16 *v6; // rdx
  int v7; // r8d
  __int64 i; // r9
  __int64 v9; // rax
  char v11; // [rsp+58h] [rbp+10h] BYREF

  RootFcb = NtfsCreateRootFcb(a2);
  *(_QWORD *)(a2 + 32) = NtfsCreateScb((__int64)a1, RootFcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, &v11);
  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 648LL) = ExAllocatePoolWithTag((POOL_TYPE)17, 2uLL, 0x6646744Eu);
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 640LL) = 2;
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 642LL) = 2;
  **(_WORD **)(*(_QWORD *)(a2 + 32) + 648LL) = 92;
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 656LL) = 0;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = *(unsigned __int16 **)(v5 + 648);
  v7 = *(_DWORD *)(v5 + 656);
  for ( i = v6 < v6 + 1; i; --i )
  {
    v9 = *v6++;
    v7 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 848) + 2 * v9) + 37 * v7;
  }
  *(_DWORD *)(v5 + 656) = v7;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 32), 0);
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 496LL) |= 0x100000u;
  NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, RootFcb, 0LL, 0LL);
  return NtfsUpdateIndexScbFromAttribute((__int64)a1, *(_QWORD *)(a2 + 32), 0LL, 48);
}
