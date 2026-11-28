/*
 * XREFs of TxfFreeTopsRange @ 0x1C02014A8
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0050894 (TxfLogPriorToWrite.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0201774 (TxfFreeVersionInTopsStream.c)
 *     TxfRedoWriteFile @ 0x1C0210B2C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0029C8C (NtfsAcquireScbPagingResourceExclusive.c)
 */

BOOLEAN __fastcall TxfFreeTopsRange(__int64 a1, __int64 a2, LARGE_INTEGER *a3, unsigned int a4, int a5)
{
  char v6; // r14
  __int64 v8; // r13
  unsigned __int64 v10; // r15
  ULONG v11; // esi
  BOOLEAN result; // al
  LARGE_INTEGER v13; // rcx
  unsigned __int64 QuadPart; // rdx
  BOOLEAN v15; // al
  LARGE_INTEGER v16; // rdx
  ULONG v17; // ebx
  int v18; // ebx
  __int64 i; // rdx
  _DWORD *v20; // rcx
  ULONG v21; // r8d
  PVOID Buffer; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp+50h] BYREF

  v6 = a5;
  v8 = a4;
  v10 = (unsigned __int64)a3->QuadPart >> 12;
  v11 = (a4 + 4095) >> 12;
  if ( (a5 & 1) != 0 )
  {
    a5 &= 0x10u;
    if ( (v6 & 0x10) == 0 )
    {
      result = NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), (v6 & 8) != 0);
      if ( !result )
        return result;
    }
    v13 = *a3;
    if ( ((a3->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) == a3->QuadPart )
    {
      QuadPart = a3->QuadPart;
      FileOffset = *a3;
    }
    else
    {
      v15 = RtlTestBit((PRTL_BITMAP)(a1 + 336), v10 - 1);
      v13 = *a3;
      v16 = *a3;
      if ( v15 )
        v16.QuadPart = v13.QuadPart + 4095;
      QuadPart = v16.QuadPart & 0xFFFFFFFFFFFFF000uLL;
      FileOffset.QuadPart = QuadPart;
    }
    if ( ((v8 + v13.QuadPart) & 0xFFFFFFFFFFFFF000uLL) == v8 + v13.QuadPart )
    {
      v17 = v8 + a3->LowPart - QuadPart;
    }
    else
    {
      if ( RtlTestBit((PRTL_BITMAP)(a1 + 336), v10 + v11) )
        v18 = v8 + a3->LowPart;
      else
        v18 = a3->LowPart + v8 + 4095;
      v17 = (v18 & 0xFFFFF000) - FileOffset.LowPart;
    }
    if ( v17 )
    {
      CcPurgeCacheSection(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL),
        &FileOffset,
        v17,
        0);
      CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 264LL), &FileOffset, v17, 5u, &Bcb, &Buffer);
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL), &FileOffset, v17, 0LL);
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !a5 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 336), v10, v11);
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v6 & 2) != 0 )
  {
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 304), v10, v11);
    *(_DWORD *)(a1 + 300) += v11;
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v6 & 4) != 0 && *(_QWORD *)(a2 + 296) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6368LL));
    for ( i = *(_QWORD *)(a2 + 296); i; i = *(_QWORD *)(i + 24) )
    {
      v20 = *(_DWORD **)(a2 + 296);
      v21 = v11;
      if ( (unsigned __int64)v11 > *((_QWORD *)v20 + 1) )
        v21 = v20[2];
      if ( *(_QWORD *)v20 )
        *(_QWORD *)(*(_QWORD *)v20 + 16LL) -= (unsigned __int64)v21 << 12;
      *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) -= v21;
      v11 -= v21;
      if ( !v11 )
        break;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6368LL));
  }
  return 1;
}
