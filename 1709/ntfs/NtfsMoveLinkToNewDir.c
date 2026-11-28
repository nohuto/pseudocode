/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C00A9C98
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAddScbToFspClose @ 0x1C0001BFC (NtfsAddScbToFspClose.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMoveLcb @ 0x1C00AA27C (NtfsMoveLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00AB848 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsRenameLcb @ 0x1C00ABD84 (NtfsRenameLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3DC0 (NtfsFullDeleteLcb.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C01F3754 (NtfsCombineLcbs.c)
 */

char __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        _WORD *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13)
{
  unsigned int v14; // r15d
  __int64 v15; // r13
  __int64 v16; // r14
  __int16 v17; // ax
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rax
  char v21; // r11
  char v22; // si
  __int64 v24; // rcx
  int v25; // r9d
  char v26; // al
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rax
  char i; // cl
  int v31; // r9d
  __int64 v32; // rsi
  char v33; // al
  int v34; // r9d
  __int64 Lcb; // rax
  __int64 v36; // rdx
  char v37; // cl
  __int64 v38; // rcx
  int v39; // r9d
  __int64 v40; // rcx
  __int64 v41; // rcx
  char result; // al
  size_t Size; // [rsp+38h] [rbp-F0h]
  char v44; // [rsp+50h] [rbp-D8h]
  char v45; // [rsp+51h] [rbp-D7h]
  char v46; // [rsp+52h] [rbp-D6h]
  __int64 v47; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v49; // [rsp+68h] [rbp-C0h]
  __int128 v50; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v51; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+90h] [rbp-98h]
  __int64 v53[12]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v54; // [rsp+140h] [rbp+18h]

  v54 = (__int64)a3;
  v14 = 0;
  v15 = 0LL;
  v48 = 0LL;
  v16 = 0LL;
  v47 = 0LL;
  v45 = 0;
  v44 = a4;
  v46 = 0;
  v51 = *a2;
  v17 = _mm_cvtsi128_si32(v51) - *a3;
  v51.m128i_i16[0] = v17;
  v18 = 2LL;
  if ( (unsigned __int16)v17 > 2u )
    v51.m128i_i16[0] = v17 - 2;
  v19 = *(_BYTE *)(*(_QWORD *)(a8 + 216) + 65LL) & 3;
  if ( (unsigned __int8)(v19 - 1) <= 1u )
  {
    LOBYTE(v18) = (v19 == 1) + 1;
    v20 = NtfsLookupLcbByFlags(a6, v18);
    v16 = v20;
    v47 = v20;
    v45 = 1;
    if ( v20 && (*(_BYTE *)(*(_QWORD *)(v20 + 216) + 65LL) & 3) == 2 && v21 == 1 )
    {
      memset(v53, 0, 0x58uLL);
      v46 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a6, 0LL, 0LL, 0, 0LL, 0, (__int64)v53); ; i = v33 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998577, v31, a6 + 8, a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F3CB1LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 998577LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 998577LL);
        }
        v32 = v53[0] + *(unsigned __int16 *)(v53[0] + 20);
        v52 = v32;
        if ( (*(_BYTE *)(v32 + 65) & 3) == 2 )
          break;
        if ( v53[5] )
        {
          LODWORD(Size) = 0;
          v33 = NtfsLookupExternalAttribute(a1, a6, 0LL, 0, 0LL, Size, (__int64)v53);
        }
        else
        {
          v33 = NtfsLookupInFileRecord(a1, a6, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
        }
      }
      *((_QWORD *)&v50 + 1) = v32 + 66;
      LOWORD(v50) = 2 * *(unsigned __int8 *)(v32 + 64);
      WORD1(v50) = v50;
      v44 = 2;
      LODWORD(a3) = v54;
    }
    else
    {
      v50 = *(_OWORD *)a3;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v34 = (int)a3;
    if ( (a9 & 0x400) == 0 )
      v34 = a10;
    Lcb = NtfsCreateLcb(a1, a5, a6, v34, a11, 0LL);
    v48 = Lcb;
    v15 = Lcb;
    if ( (a9 & 0x8000) != 0 )
    {
      v37 = *(_BYTE *)(*(_QWORD *)(Lcb + 216) + 65LL) & 3;
      if ( (unsigned __int8)(v37 - 1) <= 1u )
      {
        LOBYTE(v36) = (v37 == 1) + 1;
        v16 = NtfsLookupLcbByFlags(a6, v36);
        v47 = v16;
      }
    }
  }
  v49 = 0;
  v22 = 1;
  do
  {
    LOBYTE(Size) = v22;
    NtfsMoveLcb(a1, a8, a5, a6, (__int64)&v51, v54, a4, Size);
    if ( !v16 || !v45 )
      goto LABEL_10;
    LOBYTE(Size) = v22;
    NtfsMoveLcb(a1, v16, a5, a6, (__int64)&v51, (__int64)&v50, v44, Size);
    v26 = a4;
    if ( v44 == a4 && !v22 )
    {
      NtfsCombineLcbs(a8, v16);
      NtfsFullDeleteLcb(v38, *(_QWORD *)(v16 + 24), &v47);
      v16 = v47;
LABEL_10:
      v26 = a4;
    }
    if ( !v15 )
      goto LABEL_12;
    if ( (a9 & 0x10000) == 0 )
    {
      LOBYTE(v25) = v26;
      NtfsRenameLcb(a1, v15, v54, v25, v22);
      if ( v16 )
      {
        if ( !v45 )
        {
          LOBYTE(v39) = a4;
          NtfsRenameLcb(a1, v16, v54, v39, v22);
          if ( v22 )
            goto LABEL_12;
          NtfsCombineLcbs(a8, v16);
          NtfsFullDeleteLcb(v40, *(_QWORD *)(v16 + 24), &v47);
          v16 = v47;
        }
      }
    }
    if ( v22 )
    {
LABEL_12:
      v27 = a8;
      goto LABEL_13;
    }
    v27 = a8;
    NtfsCombineLcbs(a8, v15);
    NtfsFullDeleteLcb(v41, *(_QWORD *)(v15 + 24), &v48);
    v15 = v48;
LABEL_13:
    if ( !v14 )
    {
      if ( *(_DWORD *)(a6 + 252) )
      {
        v28 = *(_QWORD *)(v27 + 24);
        v29 = *(_QWORD *)(v28 + 168);
        if ( !*(_DWORD *)(v29 + 20) && !*(_DWORD *)(v29 + 252) && !NtfsAddScbToFspClose(a1, v28, 1, 1) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 998764LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 998764LL);
        }
      }
      if ( !a12 )
        a12 = *(_QWORD *)(v27 + 216);
      NtfsWriteUsnForRenameAndCommit(a1, a6, a7, a12, a13);
    }
    v49 = ++v14;
    v22 = 0;
  }
  while ( v14 < 2 );
  result = v46;
  if ( v46 )
    return NtfsCleanupAttributeContext(v24, v53);
  return result;
}
