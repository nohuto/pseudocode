/*
 * XREFs of NtfsScanMftBitmap @ 0x1C0152BFC
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_DD @ 0x1C003CDD4 (WPP_SF_DD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsScanMftBitmap(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v6; // r12
  int v7; // r9d
  __int64 v8; // rdx
  char v9; // al
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // r14
  unsigned int v13; // esi
  __int64 v14; // r10
  unsigned int v15; // eax
  ULONG v16; // r9d
  __int64 v17; // rcx
  _WORD *v18; // rdx
  __int64 v19; // rcx
  unsigned int i; // r12d
  bool v21; // zf
  PVOID v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-C8h]
  size_t Size; // [rsp+38h] [rbp-B0h]
  _WORD *v25; // [rsp+58h] [rbp-90h] BYREF
  __int64 v26[17]; // [rsp+60h] [rbp-88h] BYREF
  _DWORD v27[2]; // [rsp+100h] [rbp+18h]
  PVOID BcbVoid; // [rsp+108h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  v6 = 0;
  memset(v26, 0, 0x58uLL);
  if ( a3 )
    *a3 = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 240LL),
          (PCUNICODE_STRING)(*(_QWORD *)(a2 + 48) + 248LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v26) )
  {
    v19 = *(_QWORD *)(a2 + 48);
    if ( (*(_DWORD *)(v19 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273145, v7, *(_QWORD *)(v19 + 168) + 8LL, *(_QWORD *)(v19 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900042AF9LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 273145LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
        273145LL);
    }
  }
  v8 = *(_QWORD *)(a2 + 48);
  if ( v26[5] )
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
           (__int64)v26);
  }
  else
  {
    v9 = NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(v8 + 168),
           0LL,
           *(_DWORD *)(v8 + 240),
           (PCUNICODE_STRING)(v8 + 248),
           0LL,
           0,
           0LL,
           0,
           (__int64)v26);
  }
  if ( v9 )
    *(_DWORD *)(a2 + 5248) |= 2u;
  v11 = *(_QWORD *)(a2 + 48);
  v12 = *(__int64 *)(v11 + 32) >> *(_BYTE *)(a2 + 484);
  v13 = 16;
  if ( (unsigned int)v12 < 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273177, v10, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD400042B19LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 273177LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      273177LL);
  }
  v14 = *(_QWORD *)(a2 + 200);
  if ( *(_QWORD *)(v14 + 32) < (signed __int64)((unsigned __int64)(unsigned int)(v12 + 7) >> 3) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273194, v10, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD500042B2ALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 273194LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      273194LL);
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
  NtfsPinStream(a1, v14, 0LL, v16, &BcbVoid, (PVOID *)&v25);
  v17 = 0LL;
  v18 = v25;
  while ( (unsigned int)v17 < 2 )
  {
    if ( *((_BYTE *)v18 + v17) != 0xFF )
    {
      if ( !v6 )
      {
        LOWORD(v27[0]) = *v18;
        v6 = 1;
      }
      *((_BYTE *)v18 + v17) = -1;
      v18 = v25;
    }
    v17 = (unsigned int)(v17 + 1);
  }
  if ( v6 )
  {
    for ( i = 0; i < 2; i += 4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v23) = v27[(unsigned __int64)i >> 2];
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Eu,
          (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
          i,
          v23);
      }
    }
    CcSetDirtyPinnedData(BcbVoid, 0LL);
    v18 = v25;
  }
  if ( a3 )
  {
    if ( (_DWORD)v12 == 16 )
      goto LABEL_20;
    if ( (unsigned int)v12 <= *(_DWORD *)(a2 + 388) )
    {
      while ( 1 )
      {
        v21 = v13 == (_DWORD)v12;
        if ( v13 >= (unsigned int)v12 )
          break;
        if ( (*((_BYTE *)v18 + ((unsigned __int64)v13 >> 3)) & BitMask[v13 & 7]) != 0 )
        {
          v21 = v13 == (_DWORD)v12;
          break;
        }
        ++v13;
      }
      if ( v21 )
LABEL_20:
        *a3 = 1;
    }
  }
  v22 = BcbVoid;
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v26);
}
