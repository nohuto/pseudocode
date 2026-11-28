/*
 * XREFs of NtfsRepairClearInUse @ 0x1C01EAC88
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsRepairTrackFileName @ 0x1C00491EC (NtfsRepairTrackFileName.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtfsDereferenceMftView @ 0x1C013CFC4 (NtfsDereferenceMftView.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsRepairClearInUse(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 i; // rsi
  __int64 *j; // rsi
  _QWORD *v11; // rbx
  char v12; // si
  _RTL_AVL_TABLE *v13; // rcx
  __int64 result; // rax
  _QWORD Buffer[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a4 + 16) & 0x4000) != 0 )
  {
    *(_QWORD *)(a5 + 96) |= 0x20000000000uLL;
    *(_QWORD *)(a4 + 112) |= 0x4000000040uLL;
    NtfsRepairRedirect(a1, a4, a5, 0LL);
  }
  if ( a5 && *(_DWORD *)(a5 + 20) )
  {
    for ( i = a3 + *(unsigned __int16 *)(a3 + 20);
          i < a3 + (unsigned __int64)*(unsigned int *)(a5 + 16) && *(_DWORD *)i != -1;
          i += *(unsigned int *)(i + 4) )
    {
      if ( *(_DWORD *)i == 48 && !*(_BYTE *)(i + 9) )
      {
        NtfsRepairTrackFileName((unsigned __int8 *)(i + *(unsigned __int16 *)(i + 20)), a5);
        NtfsRepairDeleteIndexEntryByName(a1, a2 + 8, 0LL);
      }
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a4 + 96) + 2LL) & 4) == 0 )
  {
    for ( j = *(__int64 **)(a2 + 40); j != (__int64 *)(a2 + 40); j = (__int64 *)*j )
    {
      NtfsRepairTrackFileName((unsigned __int8 *)j[20], a5);
      NtfsRepairDeleteIndexEntryByName(a1, a2 + 8, 0LL);
    }
  }
  v11 = (_QWORD *)(a2 + 8);
  NtfsDeallocateMftRecord(a1, *(_QWORD *)(a1 + 64), *(_DWORD *)(a2 + 8));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
  v12 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x40) != 0 )
  {
    v13 = (_RTL_AVL_TABLE *)(*(_QWORD *)(a2 + 88) + 1408LL);
    Buffer[0] = *v11;
    RtlDeleteElementGenericTableAvl(v13, Buffer);
    *(_DWORD *)(a2 + 4) &= ~0x40u;
    v12 = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
  if ( v12 )
    NtfsDereferenceMftView(*(_QWORD *)(a2 + 88), (unsigned int *)(a2 + 8), 1);
  result = *(_QWORD *)(a2 + 200);
  if ( result )
  {
    _InterlockedDecrement((volatile signed __int32 *)(result + 12));
    *(_QWORD *)(a2 + 200) = 0LL;
  }
  if ( a5 )
  {
    *(_DWORD *)a5 |= 3u;
    *(_DWORD *)(a5 + 4) |= 2u;
    *(_DWORD *)(a5 + 8) |= 0x200u;
    *(_DWORD *)(a5 + 12) |= 0x1F03u;
    *(_QWORD *)(a5 + 96) |= 1uLL;
    return NtfsRepairLogAddMsg(a5, 25000LL, L"%I64x", *v11);
  }
  return result;
}
