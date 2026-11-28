/*
 * XREFs of NtfsFindInFileRecord @ 0x1C00BF8C0
 * Callers:
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01AA320 (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollateNames @ 0x1C013C45C (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsFindInFileRecord(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int64 *a4,
        unsigned int a5,
        PCUNICODE_STRING ConstantNameB,
        BOOLEAN a7,
        void *Source1,
        SIZE_T Length,
        __int64 a10)
{
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  const WCHAR *v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  USHORT v20; // ax
  WCHAR *v21; // rcx
  unsigned int v22; // edi
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // eax
  int v26; // edi
  __int64 v27; // rax
  __int64 v28; // [rsp+28h] [rbp-60h]
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-48h] BYREF
  int v30; // [rsp+90h] [rbp+8h]
  const WCHAR *v31; // [rsp+A0h] [rbp+18h]

  v10 = *(_QWORD *)(a1 + 64);
  v11 = (unsigned __int64)a3;
  v15 = *(const WCHAR **)(v10 + 848);
  v30 = *(_DWORD *)(v10 + 844);
  *a4 = (unsigned __int64)a3;
  v16 = *a3;
  v31 = v15;
  if ( a5 < *a3 )
    return 0;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v11 + 4) )
    {
      v26 = a10;
      v27 = a2 + 8;
      if ( !a2 )
        v27 = a10;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216744, (_DWORD)a4, v27, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x5100034EA8LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216744LL);
      if ( a2 )
        v26 = a2 + 8;
      NtfsRaiseStatusInternal(a1, -1073741566, v26, 0, 216744LL);
    }
    if ( a5 != v16 )
      goto LABEL_4;
    if ( ConstantNameB )
      break;
    if ( !Source1 )
      return 1;
    v22 = *(_DWORD *)(v11 + 16);
    if ( (unsigned int)Length < v22 )
      v22 = Length;
    v23 = RtlCompareMemory(Source1, (const void *)(v11 + *(unsigned __int16 *)(v11 + 20)), v22);
    if ( v23 == v22 )
    {
      v25 = *(_DWORD *)(v11 + 16);
      if ( (_DWORD)Length == v25 )
        return 1;
      if ( (unsigned int)Length < v25 )
        return 0;
    }
    else if ( *((_BYTE *)Source1 + v23) < *(_BYTE *)(v23 + (unsigned __int64)*(unsigned __int16 *)(v11 + 20) + v11) )
    {
      return 0;
    }
    v15 = v31;
LABEL_4:
    v11 += *(unsigned int *)(v11 + 4);
    v17 = *(unsigned int *)(*(_QWORD *)(a1 + 64) + 352LL);
    v18 = *a4 & -*(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL);
    if ( a2 )
    {
      if ( v11 < v18 || v11 >= v18 + v17 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216911, (_DWORD)a4, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034F4FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216911LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 216911LL);
      }
    }
    else if ( v11 < v18 || v11 >= v18 + v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216930, (_DWORD)a4, a10, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x21300034F62LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216930LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a10, 0, 216930LL);
    }
    *a4 = v11;
    v16 = *(_DWORD *)v11;
    if ( a5 < *(_DWORD *)v11 )
      return 0;
  }
  v20 = 2 * *(unsigned __int8 *)(v11 + 9);
  v21 = (WCHAR *)(v11 + *(unsigned __int16 *)(v11 + 10));
  ConstantNameA.Length = v20;
  ConstantNameA.MaximumLength = v20;
  ConstantNameA.Buffer = v21;
  if ( a7 )
  {
    if ( FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a7, v15) )
      return 1;
    goto LABEL_21;
  }
  if ( v20 != ConstantNameB->Length || memcmp(v21, ConstantNameB->Buffer, v20) )
  {
LABEL_21:
    LOBYTE(v28) = 1;
    v24 = NtfsCollateNames((_DWORD)v15, v30, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v28);
    if ( v24 == -1 )
      return 0;
    if ( !v24 )
    {
      LOBYTE(v28) = 0;
      if ( (unsigned int)NtfsCollateNames((_DWORD)v15, v30, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v28) == -1 )
        return 0;
    }
    goto LABEL_4;
  }
  return 1;
}
