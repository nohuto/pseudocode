/*
 * XREFs of NtfsScanFileMetadataUsage @ 0x1C01982D0
 * Callers:
 *     NtfsQueryFileMetadataOptimization @ 0x1C01B98E4 (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsScanFileMetadataUsage(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  char v11; // al
  __int64 v12; // rbx
  PVOID v13; // rax
  __int64 v14; // rcx
  size_t Size; // [rsp+38h] [rbp-150h]
  size_t v16; // [rsp+40h] [rbp-148h]
  size_t v17; // [rsp+40h] [rbp-148h]
  BOOLEAN NewElement[8]; // [rsp+50h] [rbp-138h] BYREF
  int Buffer; // [rsp+58h] [rbp-130h] BYREF
  __int16 v20; // [rsp+5Ch] [rbp-12Ch]
  __int16 v21; // [rsp+5Eh] [rbp-12Ah]
  _DWORD *v22; // [rsp+60h] [rbp-128h]
  _DWORD *v23; // [rsp+68h] [rbp-120h]
  __int64 v24[12]; // [rsp+70h] [rbp-118h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+D0h] [rbp-B8h] BYREF

  v23 = a4;
  v22 = a6;
  *a5 = 0;
  *a4 = 0;
  *a3 = 0;
  *a8 = 0;
  *a7 = 0;
  *a6 = 0;
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFrsTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsFrsTableAllocateEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  memset(v24, 0, 0x58uLL);
  LODWORD(v16) = 0;
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v16, (__int64)v24);
  while ( v11 )
  {
    if ( *(_BYTE *)(v24[0] + 8) )
    {
      if ( !*(_QWORD *)(v24[0] + 16) )
        ++*a8;
    }
    else
    {
      ++*a7;
    }
    v12 = v24[1];
    v20 = *(_WORD *)(v24[1] + 42);
    Buffer = *(_DWORD *)(v24[1] + 44);
    v21 = *(_WORD *)(v24[1] + 16);
    RtlInsertElementGenericTableAvl(&Table, &Buffer, 8u, NewElement);
    if ( NewElement[0] )
    {
      ++*v22;
      *a3 += *(_DWORD *)(v12 + 24);
      *v23 += *(_DWORD *)(v12 + 28);
    }
    if ( v24[5] )
    {
      LODWORD(Size) = 0;
      v11 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v24);
    }
    else
    {
      LODWORD(v17) = 0;
      v11 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v17, (__int64)v24);
    }
  }
  if ( v24[5] )
  {
    if ( *(_BYTE *)(v24[6] + 8) )
    {
      *a5 = *(_DWORD *)(v24[6] + 48);
      ++*a8;
    }
    else
    {
      *a5 = *(_DWORD *)(v24[6] + 16);
      ++*a7;
    }
  }
  while ( 1 )
  {
    v13 = RtlEnumerateGenericTableAvl(&Table, 1u);
    if ( !v13 )
      break;
    RtlDeleteElementGenericTableAvl(&Table, v13);
  }
  NtfsCleanupAttributeContext(v14, v24);
}
