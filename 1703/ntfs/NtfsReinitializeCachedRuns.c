/*
 * XREFs of NtfsReinitializeCachedRuns @ 0x1C0128F78
 * Callers:
 *     NtfsAllocateBitmapRun @ 0x1C00D61AC (NtfsAllocateBitmapRun.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAddDelWindow @ 0x1C0105754 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsReinitializeCachedRuns(__int64 a1, __int64 a2)
{
  unsigned __int16 i; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax
  PVOID PoolWithTag; // rdi
  PVOID v11; // rsi
  void *v12; // rcx
  unsigned __int16 v13; // [rsp+20h] [rbp-28h]
  unsigned __int16 v14; // [rsp+20h] [rbp-28h]

  if ( *(_WORD *)(a2 + 52) != 32 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x300uLL, 0x4246744Eu);
    if ( PoolWithTag )
    {
      v11 = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x4246744Eu);
      if ( v11 )
      {
        ExFreePoolWithTag(*(PVOID *)a2, 0);
        v12 = *(void **)(a2 + 8);
        *(_QWORD *)a2 = PoolWithTag;
        ExFreePoolWithTag(v12, 0);
        *(_QWORD *)(a2 + 8) = v11;
        *(_WORD *)(a2 + 52) = 32;
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
  for ( i = 0; i < *(_WORD *)(a2 + 52); *(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * v4) = -1 )
  {
    v4 = i++;
    v5 = 3 * v4;
    *(_QWORD *)(*(_QWORD *)a2 + 8 * v5 + 8) = 0LL;
    *(_WORD *)(*(_QWORD *)a2 + 8 * v5 + 16) = -1;
  }
  memset(*(void **)(a2 + 16), 0, 2LL * *(unsigned __int16 *)(a2 + 60));
  v6 = *(_WORD *)(a2 + 52) - 1;
  *(_DWORD *)(a2 + 56) = 0;
  LOBYTE(v13) = 1;
  NtfsAddDelWindow(v7, (_QWORD *)a2, 0, v6, v13);
  LOBYTE(v14) = 0;
  NtfsAddDelWindow(v8, (_QWORD *)a2, 0, *(_WORD *)(a2 + 52) - 1, v14);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a2 + 54) = 0;
  *(_QWORD *)(a2 + 40) = 0x7FFFFFFFFFFFFFFFLL;
  return result;
}
