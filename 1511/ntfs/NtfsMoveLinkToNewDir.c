/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C00F0568
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsAddScbToFspClose @ 0x1C00057FC (NtfsAddScbToFspClose.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsFullDeleteLcb @ 0x1C00DC490 (NtfsFullDeleteLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsMoveLcb @ 0x1C00F0B3C (NtfsMoveLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F10DC (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00F1580 (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00F1C0C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01C5B38 (NtfsCombineLcbs.c)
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
  char v36; // [rsp+50h] [rbp-D8h]
  char v37; // [rsp+51h] [rbp-D7h]
  char v38; // [rsp+52h] [rbp-D6h]
  __int64 *v39; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v40; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-C0h]
  __m128i v42; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v43; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+90h] [rbp-98h]
  __int64 v45[12]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v46; // [rsp+140h] [rbp+18h]

  v46 = (__int64)a3;
  v13 = 0;
  v14 = 0LL;
  v40 = 0LL;
  v15 = 0LL;
  v39 = 0LL;
  v36 = 0;
  v38 = a4;
  v37 = 0;
  v42 = *a2;
  v42.m128i_i16[0] = _mm_cvtsi128_si32(v42) - *(_WORD *)a3;
  if ( v42.m128i_i16[0] > 2u )
    v42.m128i_i16[0] -= 2;
  v16 = *(_BYTE *)(*(_QWORD *)(a7 + 208) + 65LL) & 3;
  if ( (unsigned __int8)(v16 - 1) <= 1u )
  {
    v17 = (__int64 *)NtfsLookupLcbByFlags(a6, (unsigned int)(v16 == 1) + 1);
    v15 = v17;
    v39 = v17;
    v36 = 1;
    if ( v17 && (*(_BYTE *)(v17[26] + 65) & 3) == 2 && v18 == 1 )
    {
      memset(v45, 0, 0x58uLL);
      v37 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v45); ; i = v30 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 997567, v28, a6 + 8, a6);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F38BFLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 997567);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 997567LL);
        }
        v29 = v45[0] + *(unsigned __int16 *)(v45[0] + 20);
        v44 = v29;
        if ( (*(_BYTE *)(v29 + 65) & 3) == 2 )
          break;
        if ( v45[5] )
        {
          LODWORD(Size) = 0;
          v30 = NtfsLookupExternalAttribute(a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v45);
        }
        else
        {
          v30 = NtfsLookupInFileRecord(a1, a6, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v45);
        }
      }
      *((_QWORD *)&v43 + 1) = v29 + 66;
      LOWORD(v43) = 2 * *(unsigned __int8 *)(v29 + 64);
      WORD1(v43) = v43;
      v38 = 2;
      a3 = (const void **)v46;
    }
    else
    {
      v43 = *(_OWORD *)a3;
    }
  }
  if ( (a8 & 0x8000) != 0 || (a8 & 0x10000) != 0 )
  {
    v31 = a3;
    if ( (a8 & 0x400) == 0 )
      v31 = a9;
    Lcb = (_QWORD *)NtfsCreateLcb(a1, a5, a6, v31, a10, 0LL);
    v40 = Lcb;
    v14 = Lcb;
    if ( (a8 & 0x8000) != 0 )
    {
      v33 = *(_BYTE *)(Lcb[26] + 65LL) & 3;
      if ( (unsigned __int8)(v33 - 1) <= 1u )
      {
        v15 = (__int64 *)NtfsLookupLcbByFlags(a6, (unsigned int)(v33 == 1) + 1);
        v39 = v15;
      }
    }
  }
  v41 = 0;
  v19 = 1;
  do
  {
    NtfsMoveLcb(a1, a7, a5, a6, (__int64)&v42, v46, a4, v19);
    if ( !v15 || !v36 )
      goto LABEL_10;
    NtfsMoveLcb(a1, (_DWORD)v15, a5, a6, (__int64)&v42, (__int64)&v43, v38, v19);
    v23 = a4;
    if ( v38 == a4 && !v19 )
    {
      NtfsCombineLcbs(a7, v15);
      NtfsFullDeleteLcb(v15[3], (PVOID *)&v39);
      v15 = v39;
LABEL_10:
      v23 = a4;
    }
    if ( !v14 )
      goto LABEL_12;
    if ( (a8 & 0x10000) == 0 )
    {
      LOBYTE(v22) = v23;
      NtfsRenameLcb(a1, (_DWORD)v14, v46, v22, v19);
      if ( v15 )
      {
        if ( !v36 )
        {
          LOBYTE(v34) = a4;
          NtfsRenameLcb(a1, (_DWORD)v15, v46, v34, v19);
          if ( v19 )
            goto LABEL_12;
          NtfsCombineLcbs(a7, v15);
          NtfsFullDeleteLcb(v15[3], (PVOID *)&v39);
          v15 = v39;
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
    NtfsFullDeleteLcb(v14[3], (PVOID *)&v40);
    v14 = v40;
LABEL_13:
    if ( !v13 )
    {
      if ( *(_DWORD *)(a6 + 244) )
      {
        v25 = *(_QWORD **)(v24 + 24);
        v26 = v25[21];
        if ( !*(_DWORD *)(v26 + 20) && !*(_DWORD *)(v26 + 244) && !NtfsAddScbToFspClose(a1, v25, 1, 1) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 997754);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 997754LL);
        }
      }
      if ( !a11 )
        a11 = *(_QWORD *)(v24 + 208);
      NtfsWriteUsnForRenameAndCommit(a1, a6, a11, a12);
    }
    v41 = ++v13;
    v19 = 0;
  }
  while ( v13 < 2 );
  if ( v37 )
    NtfsCleanupAttributeContext(v21, v45);
}
