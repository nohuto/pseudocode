/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C00F01F0
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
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
 *     NtfsAddScbToFspClose @ 0x1C00EFFC8 (NtfsAddScbToFspClose.c)
 *     NtfsMoveLcb @ 0x1C00F07CC (NtfsMoveLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F2570 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00F2A14 (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00F2F3C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01C4A1C (NtfsCombineLcbs.c)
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
  char v16; // cl
  __int64 *v17; // rax
  char v18; // r11
  char v19; // si
  __int64 v21; // rcx
  int v22; // r9d
  char v23; // al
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
  int v34; // r9d
  size_t Size; // [rsp+38h] [rbp-F0h]
  size_t v36; // [rsp+40h] [rbp-E8h]
  size_t v37; // [rsp+40h] [rbp-E8h]
  char v38; // [rsp+50h] [rbp-D8h]
  char v39; // [rsp+51h] [rbp-D7h]
  char v40; // [rsp+52h] [rbp-D6h]
  __int64 *v41; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v42; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v43; // [rsp+68h] [rbp-C0h]
  __m128i v44; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v45; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+90h] [rbp-98h]
  __int64 v47[12]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v48; // [rsp+140h] [rbp+18h]

  v48 = (__int64)a3;
  v13 = 0;
  v14 = 0LL;
  v42 = 0LL;
  v15 = 0LL;
  v41 = 0LL;
  v39 = 0;
  v38 = a4;
  v40 = 0;
  v44 = *a2;
  v44.m128i_i16[0] = _mm_cvtsi128_si32(v44) - *(_WORD *)a3;
  if ( v44.m128i_i16[0] > 2u )
    v44.m128i_i16[0] -= 2;
  v16 = *(_BYTE *)(*(_QWORD *)(a7 + 208) + 65LL) & 3;
  if ( (unsigned __int8)(v16 - 1) <= 1u )
  {
    v17 = (__int64 *)NtfsLookupLcbByFlags(a6, (unsigned int)(v16 == 1) + 1);
    v15 = v17;
    v41 = v17;
    v39 = 1;
    if ( v17 && (*(_BYTE *)(v17[26] + 65) & 3) == 2 && v18 == 1 )
    {
      memset(v47, 0, 0x58uLL);
      v40 = 1;
      LODWORD(v36) = 0;
      for ( i = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v36, (__int64)v47); ; i = v30 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 998076, v28, a6 + 8, a6);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F3ABCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 998076LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 998076LL);
        }
        v29 = v47[0] + *(unsigned __int16 *)(v47[0] + 20);
        v46 = v29;
        if ( (*(_BYTE *)(v29 + 65) & 3) == 2 )
          break;
        if ( v47[5] )
        {
          LODWORD(Size) = 0;
          v30 = NtfsLookupExternalAttribute(a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v47);
        }
        else
        {
          LODWORD(v37) = 0;
          v30 = NtfsLookupInFileRecord(a1, a6, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v37, (__int64)v47);
        }
      }
      *((_QWORD *)&v45 + 1) = v29 + 66;
      LOWORD(v45) = 2 * *(unsigned __int8 *)(v29 + 64);
      WORD1(v45) = v45;
      v38 = 2;
      a3 = (const void **)v48;
    }
    else
    {
      v45 = *(_OWORD *)a3;
    }
  }
  if ( (a8 & 0x8000) != 0 || (a8 & 0x10000) != 0 )
  {
    v31 = a3;
    if ( (a8 & 0x400) == 0 )
      v31 = a9;
    Lcb = (_QWORD *)NtfsCreateLcb(a1, a5, a6, v31, a10, 0LL);
    v42 = Lcb;
    v14 = Lcb;
    if ( (a8 & 0x8000) != 0 )
    {
      v33 = *(_BYTE *)(Lcb[26] + 65LL) & 3;
      if ( (unsigned __int8)(v33 - 1) <= 1u )
      {
        v15 = (__int64 *)NtfsLookupLcbByFlags(a6, (unsigned int)(v33 == 1) + 1);
        v41 = v15;
      }
    }
  }
  v43 = 0;
  v19 = 1;
  do
  {
    LOBYTE(Size) = v19;
    NtfsMoveLcb(a1, a7, a5, a6, (__int64)&v44, v48, a4, Size);
    if ( !v15 || !v39 )
      goto LABEL_10;
    LOBYTE(Size) = v19;
    NtfsMoveLcb(a1, (_DWORD)v15, a5, a6, (__int64)&v44, (__int64)&v45, v38, Size);
    v23 = a4;
    if ( v38 == a4 && !v19 )
    {
      NtfsCombineLcbs(a7, v15);
      NtfsFullDeleteLcb(v15[3], (PVOID *)&v41);
      v15 = v41;
LABEL_10:
      v23 = a4;
    }
    if ( !v14 )
      goto LABEL_12;
    if ( (a8 & 0x10000) == 0 )
    {
      LOBYTE(v22) = v23;
      NtfsRenameLcb(a1, (_DWORD)v14, v48, v22, v19);
      if ( v15 )
      {
        if ( !v39 )
        {
          LOBYTE(v34) = a4;
          NtfsRenameLcb(a1, (_DWORD)v15, v48, v34, v19);
          if ( v19 )
            goto LABEL_12;
          NtfsCombineLcbs(a7, v15);
          NtfsFullDeleteLcb(v15[3], (PVOID *)&v41);
          v15 = v41;
        }
      }
    }
    if ( v19 )
    {
LABEL_12:
      v24 = a7;
      goto LABEL_13;
    }
    v24 = a7;
    NtfsCombineLcbs(a7, v14);
    NtfsFullDeleteLcb(v14[3], (PVOID *)&v42);
    v14 = v42;
LABEL_13:
    if ( !v13 )
    {
      if ( *(_DWORD *)(a6 + 244) )
      {
        v25 = *(_QWORD **)(v24 + 24);
        v26 = v25[21];
        if ( !*(_DWORD *)(v26 + 20) && !*(_DWORD *)(v26 + 244) && !NtfsAddScbToFspClose(a1, v25, 1, 1, 0LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 998263LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 998263LL);
        }
      }
      if ( !a11 )
        a11 = *(_QWORD *)(v24 + 208);
      NtfsWriteUsnForRenameAndCommit(a1, a6, a11, a12);
    }
    v43 = ++v13;
    v19 = 0;
  }
  while ( v13 < 2 );
  if ( v40 )
    NtfsCleanupAttributeContext(v21, v47);
}
