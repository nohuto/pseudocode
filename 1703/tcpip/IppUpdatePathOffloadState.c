/*
 * XREFs of IppUpdatePathOffloadState @ 0x1C016D22C
 * Callers:
 *     IppUpdatePathOffloadStateWorker @ 0x1C016D340 (IppUpdatePathOffloadStateWorker.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppReferencePath @ 0x1C007048C (IppReferencePath.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C0162004 (IppGetNeighborFromPath.c)
 *     IppInvalidatePathOffloadHelper @ 0x1C016CACC (IppInvalidatePathOffloadHelper.c)
 *     IppIsPathOffloadable @ 0x1C016CB10 (IppIsPathOffloadable.c)
 *     IppUpdatePathOffloadHelper @ 0x1C016D140 (IppUpdatePathOffloadHelper.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C0178D28 (IppInitiateNeighborOffloadHelper.c)
 */

__int64 __fastcall IppUpdatePathOffloadState(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rsi
  int v4; // r9d
  signed __int32 v5; // r9d
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  int v8; // ebx
  __int64 v9; // rbx
  PSLIST_ENTRY v10; // rax
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  result = IppGetNeighborFromPath(a1);
  v3 = result;
  while ( 1 )
  {
    v4 = *(_DWORD *)(a1 + 44);
    if ( (v4 & 7) != 2 || (v4 & 8) == 0 )
      break;
    if ( IppIsPathOffloadable(a1, v3) )
    {
      if ( v3 == *(_QWORD *)(a1 + 96) )
        v6 = v5 & 0xFFFFFFF8 | 4;
      else
        v6 = v5 & 0xFFFFFFF8 | 5;
    }
    else
    {
      v6 = v5 & 0xFFFFFFF8 | 6;
    }
    v7 = v6 & 0xFFFFFFF7;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 44), v7, v5);
    if ( v5 == (_DWORD)result )
    {
      v8 = v7 & 7;
      if ( v8 == 5 )
      {
        IppReferencePath(a1);
        v9 = *(_QWORD *)(v3 + 8);
        v11 = 0LL;
        v12 = 0LL;
        result = IppInitiateNeighborOffloadHelper(v3, 0, a1, (unsigned int)&v12, (__int64)&v11);
        if ( v11 )
          result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v9 + 112) + 24LL) + 96LL))(*(_QWORD *)(v9 + 104));
      }
      else
      {
        v10 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 64));
        if ( v8 == 4 )
          result = IppUpdatePathOffloadHelper(a1, v3, (__int64)&v10[-2]);
        else
          result = IppInvalidatePathOffloadHelper(a1, (__int64)&v10[-2]);
      }
      break;
    }
  }
  if ( v3 )
    return IppDereferenceNeighbor(v3);
  return result;
}
