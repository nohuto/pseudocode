/*
 * XREFs of NtfsScanMftBitmap @ 0x1C0147468
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_DD @ 0x1C0035570 (WPP_SF_DD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsScanMftBitmap(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v6; // r14
  int v7; // r9d
  __int64 v8; // rdx
  char v9; // al
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // r15
  unsigned int v13; // esi
  __int64 v14; // r10
  unsigned int v15; // eax
  ULONG v16; // r9d
  __int64 v17; // rcx
  _BYTE *v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // r14d
  PDEVICE_OBJECT v21; // rcx
  bool v22; // zf
  PVOID v23; // rcx
  size_t Size; // [rsp+38h] [rbp-B0h]
  size_t v25; // [rsp+40h] [rbp-A8h]
  size_t v26; // [rsp+40h] [rbp-A8h]
  _BYTE *v27; // [rsp+58h] [rbp-90h] BYREF
  __int64 v28[17]; // [rsp+60h] [rbp-88h] BYREF
  PVOID BcbVoid; // [rsp+108h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  v6 = 0;
  memset(v28, 0, 0x58uLL);
  if ( a3 )
    *a3 = 0;
  LODWORD(v25) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 240LL),
          (const UNICODE_STRING *)(*(_QWORD *)(a2 + 48) + 248LL),
          0LL,
          0,
          0LL,
          v25,
          (__int64)v28) )
  {
    v19 = *(_QWORD *)(a2 + 48);
    if ( (*(_DWORD *)(v19 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 272701, v7, *(_QWORD *)(v19 + 168) + 8LL, *(_QWORD *)(v19 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90004293DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 272701LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
        272701LL);
    }
  }
  v8 = *(_QWORD *)(a2 + 48);
  if ( v28[5] )
  {
    LODWORD(Size) = 0;
    v9 = NtfsLookupExternalAttribute(
           a1,
           *(_QWORD *)(v8 + 168),
           *(_DWORD *)(v8 + 240),
           (const UNICODE_STRING *)(v8 + 248),
           0LL,
           0,
           0LL,
           Size,
           (__int64)v28);
  }
  else
  {
    LODWORD(v26) = 0;
    v9 = NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(v8 + 168),
           0LL,
           *(_DWORD *)(v8 + 240),
           (const UNICODE_STRING *)(v8 + 248),
           0LL,
           0,
           0LL,
           v26,
           (__int64)v28);
  }
  if ( v9 )
    *(_DWORD *)(a2 + 5264) |= 2u;
  v11 = *(_QWORD *)(a2 + 48);
  v12 = *(__int64 *)(v11 + 32) >> *(_BYTE *)(a2 + 484);
  v13 = 16;
  if ( (unsigned int)v12 < 0x10 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 272733, v10, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD40004295DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 272733LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      272733LL);
  }
  v14 = *(_QWORD *)(a2 + 200);
  if ( *(_QWORD *)(v14 + 32) < (signed __int64)((unsigned __int64)(unsigned int)(v12 + 7) >> 3) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 272750, v10, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD50004296ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 272750LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      272750LL);
  }
  if ( a3 && (v15 = *(_DWORD *)(a2 + 388), v15 > 0x10) )
  {
    if ( (unsigned int)v12 < v15 )
      v15 = *(__int64 *)(v11 + 32) >> *(_BYTE *)(a2 + 484);
    v16 = (v15 + 7) >> 3;
  }
  else
  {
    v16 = 2;
  }
  NtfsPinStream(a1, v14, 0LL, v16, &BcbVoid, (PVOID *)&v27);
  v17 = 0LL;
  v18 = v27;
  while ( (unsigned int)v17 < 2 )
  {
    if ( v18[v17] != 0xFF )
    {
      if ( !v6 )
        v6 = 1;
      v18[v17] = -1;
      v18 = v27;
    }
    v17 = (unsigned int)(v17 + 1);
  }
  if ( v6 )
  {
    v20 = 0;
    v21 = WPP_GLOBAL_Control;
    while ( v20 < 2 )
    {
      if ( v21 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v21 + 11) & 1) != 0
        && *((_BYTE *)v21 + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_DD(*((_QWORD *)v21 + 3));
        v21 = WPP_GLOBAL_Control;
      }
      v20 += 4;
    }
    CcSetDirtyPinnedData(BcbVoid, 0LL);
    v18 = v27;
  }
  if ( a3 )
  {
    if ( (_DWORD)v12 == 16 )
      goto LABEL_54;
    if ( (unsigned int)v12 <= *(_DWORD *)(a2 + 388) )
    {
      while ( 1 )
      {
        v22 = v13 == (_DWORD)v12;
        if ( v13 >= (unsigned int)v12 )
          break;
        if ( (v18[(unsigned __int64)v13 >> 3] & BitMask[v13 & 7]) != 0 )
        {
          v22 = v13 == (_DWORD)v12;
          break;
        }
        ++v13;
      }
      if ( v22 )
LABEL_54:
        *a3 = 1;
    }
  }
  v23 = BcbVoid;
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v23, v28);
}
