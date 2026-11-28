/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C00E8C14
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsFullDeleteLcb @ 0x1C00C19C0 (NtfsFullDeleteLcb.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRenameLcb @ 0x1C00E8A6C (NtfsRenameLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00EE3CC (NtfsLookupLcbByFlags.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C010D594 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01E18EC (NtfsCombineLcbs.c)
 */

void __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        char a6,
        int a7,
        const void **a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  _QWORD *v14; // r13
  __int64 *v15; // r15
  __int64 *v16; // rax
  unsigned int v17; // edi
  char v18; // si
  __int64 v20; // rcx
  __int64 v21; // rsi
  char i; // cl
  int v23; // r9d
  __int64 v24; // rdi
  char v25; // al
  const void **v26; // r9
  _QWORD *Lcb; // rax
  char v28; // cl
  __int64 v29; // r8
  __int64 v30; // r8
  size_t Size; // [rsp+38h] [rbp-E0h]
  size_t v32; // [rsp+40h] [rbp-D8h]
  size_t v33; // [rsp+40h] [rbp-D8h]
  unsigned __int8 v34; // [rsp+50h] [rbp-C8h]
  char v35; // [rsp+51h] [rbp-C7h]
  __int64 *v36; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v37; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v38; // [rsp+68h] [rbp-B0h]
  __int128 v39; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+80h] [rbp-98h]
  __int64 v41[12]; // [rsp+90h] [rbp-88h] BYREF

  v34 = a6;
  v14 = 0LL;
  v37 = 0LL;
  v15 = 0LL;
  v36 = 0LL;
  v35 = 0;
  if ( (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 208) + 65LL) & 3) - 1) <= 1u )
  {
    v16 = (__int64 *)NtfsLookupLcbByFlags(a3, (unsigned int)((*(_BYTE *)(*(_QWORD *)(a4 + 208) + 65LL) & 3) == 1) + 1);
    v15 = v16;
    v36 = v16;
    if ( v16 && (*(_BYTE *)(v16[26] + 65) & 3) == 2 && a6 == 1 )
    {
      memset(v41, 0, 0x58uLL);
      v35 = 1;
      LODWORD(v32) = 0;
      for ( i = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, v32, (__int64)v41); ; i = v25 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 998551, v23, a3 + 8, a3);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F3C97LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 998551LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 998551LL);
        }
        v24 = v41[0] + *(unsigned __int16 *)(v41[0] + 20);
        v40 = v24;
        if ( (*(_BYTE *)(v24 + 65) & 3) == 2 )
          break;
        if ( v41[5] )
        {
          LODWORD(Size) = 0;
          v25 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v41);
        }
        else
        {
          LODWORD(v33) = 0;
          v25 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, v33, (__int64)v41);
        }
      }
      *((_QWORD *)&v39 + 1) = v24 + 66;
      LOWORD(v39) = 2 * *(unsigned __int8 *)(v24 + 64);
      WORD1(v39) = v39;
      v34 = 2;
    }
    else
    {
      v39 = *(_OWORD *)a5;
    }
  }
  if ( (a7 & 0x80000) == 0 && ((a7 & 0x8000) != 0 || (a7 & 0x10000) != 0) )
  {
    v26 = a5;
    if ( (a7 & 0x400) == 0 )
      v26 = a8;
    Lcb = (_QWORD *)NtfsCreateLcb(a1, a2, a3, v26, a9, 0LL);
    v37 = Lcb;
    v14 = Lcb;
    if ( (a7 & 0x8000) != 0 )
    {
      v28 = *(_BYTE *)(Lcb[26] + 65LL) & 3;
      if ( (unsigned __int8)(v28 - 1) <= 1u )
      {
        v15 = (__int64 *)NtfsLookupLcbByFlags(a3, (unsigned int)(v28 == 1) + 1);
        v36 = v15;
        v39 = *(_OWORD *)a5;
      }
    }
  }
  v17 = 0;
  v38 = 0;
  v18 = 1;
  do
  {
    NtfsRenameLcb(a1, a4, a5, a6, v18);
    if ( v15 )
    {
      NtfsRenameLcb(a1, (__int64)v15, (const void **)&v39, v34, v18);
      if ( v18 )
        goto LABEL_11;
      if ( v34 == a6 )
      {
        NtfsCombineLcbs(a4, v15);
        NtfsFullDeleteLcb(v15[3], (PVOID *)&v36, v29);
        v15 = v36;
      }
    }
    if ( v18 || !v14 )
    {
LABEL_11:
      v21 = a4;
      goto LABEL_12;
    }
    if ( (a7 & 0x10000) == 0 )
      NtfsRenameLcb(a1, (__int64)v14, a5, a6, 0);
    v21 = a4;
    NtfsCombineLcbs(a4, v14);
    NtfsFullDeleteLcb(v14[3], (PVOID *)&v37, v30);
    v14 = v37;
LABEL_12:
    if ( !v17 )
    {
      if ( !a10 )
        a10 = *(_QWORD *)(v21 + 208);
      NtfsWriteUsnForRenameAndCommit(a1, a3, a10, a11);
    }
    v38 = ++v17;
    v18 = 0;
  }
  while ( v17 < 2 );
  if ( v35 )
    NtfsCleanupAttributeContext(v20, v41);
}
