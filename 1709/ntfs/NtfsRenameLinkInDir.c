/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C00AB8F4
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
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

char __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int128 *a6,
        char a7,
        int a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // r13
  _QWORD *v16; // r15
  char v17; // cl
  _QWORD *v18; // rax
  unsigned int v19; // edi
  char v20; // si
  char result; // al
  __int64 v23; // rcx
  __int64 v24; // rsi
  char i; // cl
  __int64 v26; // rdi
  char v27; // al
  int v28; // r9d
  __int64 Lcb; // rax
  char v30; // cl
  __int64 v31; // rcx
  __int64 v32; // rcx
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v34; // [rsp+50h] [rbp-C8h]
  char v35; // [rsp+51h] [rbp-C7h]
  _QWORD *v36; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v38; // [rsp+68h] [rbp-B0h]
  __int128 v39; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+80h] [rbp-98h]
  __int64 v41[12]; // [rsp+90h] [rbp-88h] BYREF
  int v42; // [rsp+138h] [rbp+20h]

  v42 = a4;
  v34 = a7;
  v15 = 0LL;
  v37 = 0LL;
  v16 = 0LL;
  v36 = 0LL;
  v35 = 0;
  v17 = *(_BYTE *)(*(_QWORD *)(a5 + 216) + 65LL) & 3;
  if ( (unsigned __int8)(v17 - 1) <= 1u )
  {
    v18 = NtfsLookupLcbByFlags(a3, (v17 == 1) + 1);
    v16 = v18;
    v36 = v18;
    if ( v18 && (*(_BYTE *)(v18[27] + 65LL) & 3) == 2 && a7 == 1 )
    {
      memset(v41, 0, 0x58uLL);
      v35 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v41); ; i = v27 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998961, a4, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F3E31LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 998961LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 998961LL);
        }
        v26 = v41[0] + *(unsigned __int16 *)(v41[0] + 20);
        v40 = v26;
        if ( (*(_BYTE *)(v26 + 65) & 3) == 2 )
          break;
        if ( v41[5] )
        {
          LODWORD(Size) = 0;
          v27 = NtfsLookupExternalAttribute(a1, a3, 0LL, 0, 0LL, Size, (__int64)v41);
        }
        else
        {
          v27 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v41);
        }
      }
      *((_QWORD *)&v39 + 1) = v26 + 66;
      LOWORD(v39) = 2 * *(unsigned __int8 *)(v26 + 64);
      WORD1(v39) = v39;
      v34 = 2;
    }
    else
    {
      v39 = *a6;
    }
  }
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v28 = (int)a6;
    if ( (a8 & 0x400) == 0 )
      v28 = a9;
    Lcb = NtfsCreateLcb(a1, a2, a3, v28, a10, 0LL);
    v37 = Lcb;
    v15 = Lcb;
    if ( (a8 & 0x8000) != 0 )
    {
      v30 = *(_BYTE *)(*(_QWORD *)(Lcb + 216) + 65LL) & 3;
      if ( (unsigned __int8)(v30 - 1) <= 1u )
      {
        v16 = NtfsLookupLcbByFlags(a3, (v30 == 1) + 1);
        v36 = v16;
        v39 = *a6;
      }
    }
  }
  v19 = 0;
  v38 = 0;
  v20 = 1;
  do
  {
    LOBYTE(a4) = a7;
    result = NtfsRenameLcb(a1, a5, (_DWORD)a6, a4, v20);
    if ( v16 )
    {
      LOBYTE(a4) = v34;
      result = NtfsRenameLcb(a1, (_DWORD)v16, (unsigned int)&v39, a4, v20);
      if ( v20 )
        goto LABEL_11;
      result = v34;
      if ( v34 == a7 )
      {
        NtfsCombineLcbs(a5, v16);
        result = NtfsFullDeleteLcb(v31, v16[3], &v36);
        v16 = v36;
      }
    }
    if ( v20 || !v15 )
    {
LABEL_11:
      v24 = a5;
      goto LABEL_12;
    }
    if ( (a8 & 0x10000) == 0 )
    {
      LOBYTE(a4) = a7;
      NtfsRenameLcb(a1, v15, (_DWORD)a6, a4, 0);
    }
    v24 = a5;
    NtfsCombineLcbs(a5, v15);
    result = NtfsFullDeleteLcb(v32, *(_QWORD *)(v15 + 24), &v37);
    v15 = v37;
LABEL_12:
    if ( !v19 )
    {
      if ( !a11 )
        a11 = *(_QWORD *)(v24 + 216);
      result = NtfsWriteUsnForRenameAndCommit(a1, a3, v42, a11, a12);
    }
    v38 = ++v19;
    v20 = 0;
  }
  while ( v19 < 2 );
  if ( v35 )
    return NtfsCleanupAttributeContext(v23, v41);
  return result;
}
