/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C00F25A0
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3EE0 (NtfsFullDeleteLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F2570 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00F2A14 (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00F2F3C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01C4A1C (NtfsCombineLcbs.c)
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
  __int64 v23; // rdi
  char v24; // al
  const void **v25; // r9
  _QWORD *Lcb; // rax
  char v27; // cl
  size_t Size; // [rsp+38h] [rbp-E0h]
  size_t v29; // [rsp+40h] [rbp-D8h]
  size_t v30; // [rsp+40h] [rbp-D8h]
  char v31; // [rsp+50h] [rbp-C8h]
  char v32; // [rsp+51h] [rbp-C7h]
  __int64 *v33; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v34; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-B0h]
  __int128 v36; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+80h] [rbp-98h]
  __int64 v38[12]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v39; // [rsp+138h] [rbp+20h]

  v39 = a4;
  v31 = a6;
  v14 = 0LL;
  v34 = 0LL;
  v15 = 0LL;
  v33 = 0LL;
  v32 = 0;
  if ( (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 208) + 65LL) & 3) - 1) <= 1u )
  {
    v16 = NtfsLookupLcbByFlags(a3, ((*(_BYTE *)(*(_QWORD *)(a4 + 208) + 65LL) & 3) == 1) + 1);
    v15 = v16;
    v33 = v16;
    if ( v16 && (*(_BYTE *)(v16[26] + 65) & 3) == 2 && a6 == 1 )
    {
      memset(v38, 0, 0x58uLL);
      v32 = 1;
      LODWORD(v29) = 0;
      for ( i = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v29, (__int64)v38); ; i = v24 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 998452, a4, a3 + 8, a3);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F3C34LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 998452LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 998452LL);
        }
        v23 = v38[0] + *(unsigned __int16 *)(v38[0] + 20);
        v37 = v23;
        if ( (*(_BYTE *)(v23 + 65) & 3) == 2 )
          break;
        if ( v38[5] )
        {
          LODWORD(Size) = 0;
          v24 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v38);
        }
        else
        {
          LODWORD(v30) = 0;
          v24 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v30, (__int64)v38);
        }
      }
      *((_QWORD *)&v36 + 1) = v23 + 66;
      LOWORD(v36) = 2 * *(unsigned __int8 *)(v23 + 64);
      WORD1(v36) = v36;
      v31 = 2;
    }
    else
    {
      v36 = *(_OWORD *)a5;
    }
  }
  if ( (a7 & 0x80000) == 0 && ((a7 & 0x8000) != 0 || (a7 & 0x10000) != 0) )
  {
    v25 = a5;
    if ( (a7 & 0x400) == 0 )
      v25 = a8;
    Lcb = (_QWORD *)NtfsCreateLcb(a1, a2, a3, v25, a9, 0LL);
    v34 = Lcb;
    v14 = Lcb;
    if ( (a7 & 0x8000) != 0 )
    {
      v27 = *(_BYTE *)(Lcb[26] + 65LL) & 3;
      if ( (unsigned __int8)(v27 - 1) <= 1u )
      {
        v15 = NtfsLookupLcbByFlags(a3, (v27 == 1) + 1);
        v33 = v15;
        v36 = *(_OWORD *)a5;
      }
    }
  }
  v17 = 0;
  v35 = 0;
  v18 = 1;
  do
  {
    LOBYTE(a4) = a6;
    NtfsRenameLcb(a1, v39, (_DWORD)a5, a4, v18);
    if ( v15 )
    {
      LOBYTE(a4) = v31;
      NtfsRenameLcb(a1, (_DWORD)v15, (unsigned int)&v36, a4, v18);
      if ( v18 )
        goto LABEL_11;
      if ( v31 == a6 )
      {
        NtfsCombineLcbs(v39, v15);
        NtfsFullDeleteLcb(v15[3], (PVOID *)&v33);
        v15 = v33;
      }
    }
    if ( v18 || !v14 )
    {
LABEL_11:
      v21 = v39;
      goto LABEL_12;
    }
    if ( (a7 & 0x10000) == 0 )
    {
      LOBYTE(a4) = a6;
      NtfsRenameLcb(a1, (_DWORD)v14, (_DWORD)a5, a4, 0);
    }
    v21 = v39;
    NtfsCombineLcbs(v39, v14);
    NtfsFullDeleteLcb(v14[3], (PVOID *)&v34);
    v14 = v34;
LABEL_12:
    if ( !v17 )
    {
      if ( !a10 )
        a10 = *(_QWORD *)(v21 + 208);
      NtfsWriteUsnForRenameAndCommit(a1, a3, a10, a11);
    }
    v35 = ++v17;
    v18 = 0;
  }
  while ( v17 < 2 );
  if ( v32 )
    NtfsCleanupAttributeContext(v20, v38);
}
