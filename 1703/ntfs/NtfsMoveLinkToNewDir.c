/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C010C644
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsAddScbToFspClose @ 0x1C00075E0 (NtfsAddScbToFspClose.c)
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
 *     NtfsMoveLcb @ 0x1C010CC1C (NtfsMoveLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C010D594 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01E18EC (NtfsCombineLcbs.c)
 */

void __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        const void **a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        const void **a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  unsigned int v13; // r15d
  _QWORD *v14; // r13
  __int64 *v15; // r14
  __int16 v16; // ax
  char v17; // cl
  __int64 *v18; // rax
  char v19; // r11
  char v20; // si
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  __int64 v24; // rsi
  _QWORD *v25; // rdx
  __int64 v26; // rax
  char i; // cl
  int v28; // r9d
  __int64 v29; // rsi
  char v30; // al
  const void **v31; // r9
  _QWORD *Lcb; // rax
  char v33; // cl
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // r8
  size_t Size; // [rsp+38h] [rbp-F0h]
  size_t v38; // [rsp+40h] [rbp-E8h]
  size_t v39; // [rsp+40h] [rbp-E8h]
  char v40; // [rsp+50h] [rbp-D8h]
  char v41; // [rsp+51h] [rbp-D7h]
  char v42; // [rsp+52h] [rbp-D6h]
  __int64 *v43; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v44; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-C0h]
  __int128 v46; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v47; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+90h] [rbp-98h]
  __int64 v49[12]; // [rsp+A0h] [rbp-88h] BYREF
  const void **v50; // [rsp+140h] [rbp+18h]

  v50 = a3;
  v13 = 0;
  v14 = 0LL;
  v44 = 0LL;
  v15 = 0LL;
  v43 = 0LL;
  v41 = 0;
  v40 = a4;
  v42 = 0;
  v47 = *a2;
  v16 = _mm_cvtsi128_si32(v47) - *(_WORD *)a3;
  v47.m128i_i16[0] = v16;
  if ( (unsigned __int16)v16 > 2u )
    v47.m128i_i16[0] = v16 - 2;
  v17 = *(_BYTE *)(*(_QWORD *)(a7 + 208) + 65LL) & 3;
  if ( (unsigned __int8)(v17 - 1) <= 1u )
  {
    v18 = NtfsLookupLcbByFlags(a6, (v17 == 1) + 1);
    v15 = v18;
    v43 = v18;
    v41 = 1;
    if ( v18 && (*(_BYTE *)(v18[26] + 65) & 3) == 2 && v19 == 1 )
    {
      memset(v49, 0, 0x58uLL);
      v42 = 1;
      LODWORD(v38) = 0;
      for ( i = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 48, 0LL, 0LL, 0, 0LL, v38, (__int64)v49); ; i = v30 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 998175, v28, a6 + 8, a6);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F3B1FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 998175LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 998175LL);
        }
        v29 = v49[0] + *(unsigned __int16 *)(v49[0] + 20);
        v48 = v29;
        if ( (*(_BYTE *)(v29 + 65) & 3) == 2 )
          break;
        if ( v49[5] )
        {
          LODWORD(Size) = 0;
          v30 = NtfsLookupExternalAttribute(a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v49);
        }
        else
        {
          LODWORD(v39) = 0;
          v30 = NtfsLookupInFileRecord(a1, a6, 0LL, 48, 0LL, 0LL, 0, 0LL, v39, (__int64)v49);
        }
      }
      *((_QWORD *)&v46 + 1) = v29 + 66;
      LOWORD(v46) = 2 * *(unsigned __int8 *)(v29 + 64);
      WORD1(v46) = v46;
      v40 = 2;
      a3 = v50;
    }
    else
    {
      v46 = *(_OWORD *)a3;
    }
  }
  if ( (a8 & 0x8000) != 0 || (a8 & 0x10000) != 0 )
  {
    v31 = a3;
    if ( (a8 & 0x400) == 0 )
      v31 = a9;
    Lcb = (_QWORD *)NtfsCreateLcb(a1, a5, a6, v31, a10, 0LL);
    v44 = Lcb;
    v14 = Lcb;
    if ( (a8 & 0x8000) != 0 )
    {
      v33 = *(_BYTE *)(Lcb[26] + 65LL) & 3;
      if ( (unsigned __int8)(v33 - 1) <= 1u )
      {
        v15 = NtfsLookupLcbByFlags(a6, (v33 == 1) + 1);
        v43 = v15;
      }
    }
  }
  v45 = 0;
  v20 = 1;
  do
  {
    LOBYTE(Size) = v20;
    NtfsMoveLcb(a1, a7, a5, a6, (__int64)&v47, (__int64)v50, a4, Size);
    if ( !v15 || !v41 )
      goto LABEL_10;
    LOBYTE(Size) = v20;
    NtfsMoveLcb(a1, (_DWORD)v15, a5, a6, (__int64)&v47, (__int64)&v46, v40, Size);
    v23 = a4;
    if ( v40 == a4 && !v20 )
    {
      NtfsCombineLcbs(a7, v15);
      NtfsFullDeleteLcb(v15[3], (PVOID *)&v43, v34);
      v15 = v43;
LABEL_10:
      v23 = a4;
    }
    if ( !v14 )
      goto LABEL_12;
    if ( (a8 & 0x10000) == 0 )
    {
      NtfsRenameLcb(a1, (__int64)v14, v50, v23, v20);
      if ( v15 )
      {
        if ( !v41 )
        {
          NtfsRenameLcb(a1, (__int64)v15, v50, a4, v20);
          if ( v20 )
            goto LABEL_12;
          NtfsCombineLcbs(a7, v15);
          NtfsFullDeleteLcb(v15[3], (PVOID *)&v43, v35);
          v15 = v43;
        }
      }
    }
    if ( v20 )
    {
LABEL_12:
      v24 = a7;
      goto LABEL_13;
    }
    v24 = a7;
    NtfsCombineLcbs(a7, v14);
    NtfsFullDeleteLcb(v14[3], (PVOID *)&v44, v36);
    v14 = v44;
LABEL_13:
    if ( !v13 )
    {
      if ( *(_DWORD *)(a6 + 252) )
      {
        v25 = *(_QWORD **)(v24 + 24);
        v26 = v25[21];
        if ( !*(_DWORD *)(v26 + 20) && !*(_DWORD *)(v26 + 252) && !NtfsAddScbToFspClose(a1, v25, 1, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 998362LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 998362LL);
        }
      }
      if ( !a11 )
        a11 = *(_QWORD *)(v24 + 208);
      NtfsWriteUsnForRenameAndCommit(a1, a6, a11, a12);
    }
    v45 = ++v13;
    v20 = 0;
  }
  while ( v13 < 2 );
  if ( v42 )
    NtfsCleanupAttributeContext(v22, v49);
}
