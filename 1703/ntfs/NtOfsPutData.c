/*
 * XREFs of NtOfsPutData @ 0x1C00D6EEC
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003CA5C (NtfsSetDesiredStorageClass.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00D6898 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00E9090 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01D2174 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsEncryptDir @ 0x1C0212754 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02128AC (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0212D10 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C02141D4 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x1C00DF610 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v5; // rbx
  signed __int64 v8; // rsi
  __int64 v9; // rax
  signed __int64 v10; // rdx
  int v11; // eax
  int v12; // r10d
  __int64 *v13; // r9
  int v14; // r9d
  signed __int64 v15; // rdx
  bool v16; // zf
  signed __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r8
  __int64 *v24; // rbx
  __int64 v25; // r9
  __int64 v26; // rcx
  signed __int64 v27; // rcx
  int v28; // r8d
  signed __int64 v29; // rdx
  bool v30; // zf
  unsigned __int64 v31; // rax
  int v32; // [rsp+28h] [rbp-110h]
  int v33; // [rsp+28h] [rbp-110h]
  size_t v34; // [rsp+40h] [rbp-F8h]
  int v35; // [rsp+40h] [rbp-F8h]
  char v36; // [rsp+70h] [rbp-C8h]
  unsigned int Sizea; // [rsp+78h] [rbp-C0h]
  unsigned int v40; // [rsp+8Ch] [rbp-ACh]
  __int64 *Src; // [rsp+90h] [rbp-A8h]
  char *Srca; // [rsp+90h] [rbp-A8h]
  __int64 *v43; // [rsp+98h] [rbp-A0h]
  LARGE_INTEGER *v44; // [rsp+98h] [rbp-A0h]
  signed __int64 v45; // [rsp+A0h] [rbp-98h]
  __int64 v46; // [rsp+A0h] [rbp-98h]
  _QWORD v47[17]; // [rsp+B0h] [rbp-88h] BYREF
  char v49; // [rsp+148h] [rbp+10h]
  signed __int64 v50; // [rsp+148h] [rbp+10h]
  unsigned int v51; // [rsp+148h] [rbp+10h]
  __int64 v52; // [rsp+150h] [rbp+18h] BYREF
  int v53; // [rsp+158h] [rbp+20h]

  v52 = a3;
  v5 = a4;
  v36 = 0;
  v49 = 1;
  if ( a3 < 0 )
  {
    v36 = 1;
    v52 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1);
    a3 = v52;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v46 = *(_QWORD *)(a2 + 176);
    memset(v47, 0, 0x58uLL);
    LODWORD(v34) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            v34,
            (__int64)v47)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2885320, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06C8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2885320LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2885320LL);
    }
    v19 = *(_QWORD *)(a2 + 168);
    if ( v47[6] )
      v20 = *(unsigned int *)(v47[4] + 16LL);
    else
      v20 = *(unsigned int *)(v19 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v19 + 88) + 48LL),
      v20 << *(_BYTE *)(*(_QWORD *)(v19 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v19 + 88) + 352LL),
      &v47[2]);
    v44 = (LARGE_INTEGER *)v47[1];
    Srca = (char *)v47[0];
    v40 = LODWORD(v47[0]) - LODWORD(v47[1]);
    v51 = v52 + *(unsigned __int16 *)(v47[0] + 20LL);
    if ( v47[6] )
    {
      v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v23 = *(unsigned int *)(v47[4] + 16LL);
    }
    else
    {
      v21 = *(_QWORD *)(a2 + 168);
      v22 = *(_BYTE *)(*(_QWORD *)(v21 + 88) + 484LL);
      v23 = *(unsigned int *)(v21 + 8);
    }
    v35 = v5;
    v32 = v5;
    v24 = a5;
    v44[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v46 + 48),
               (void *)v47[2],
               7,
               a5,
               v32,
               7,
               (__int64 *)(v47[0] + (unsigned int)v52 + *(unsigned __int16 *)(v47[0] + 20LL)),
               v35,
               v23 << v22,
               LOWORD(v47[0]) - LOWORD(v47[1]),
               (unsigned __int16)v52 + *(_WORD *)(v47[0] + 20LL),
               *(_DWORD *)(v46 + 352));
    LOBYTE(v33) = 0;
    NtfsRestartChangeValue(v44, v40, v51, v24, a4, v33);
    v26 = *(_QWORD *)(a2 + 264);
    if ( v26 )
    {
      LOBYTE(v25) = 1;
      CcCopyWriteEx(v26, &v52, a4, v25, &Srca[v51], 0LL);
    }
    v27 = a4 + v52;
    v52 = v27;
    if ( v27 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_91;
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2885383LL);
    v28 = *(_DWORD *)(a2 + 184);
    if ( (v28 & 0x20000) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 448);
      if ( v29 < v52 )
      {
        v30 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_85;
      }
      v27 = v52;
      if ( *(_QWORD *)(a2 + 40) > v52 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v52 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v28 & 0x200) == 0 )
          {
LABEL_88:
            v31 = v52;
LABEL_89:
            *(_QWORD *)(a2 + 448) = v31;
            goto LABEL_90;
          }
          v30 = v29 == v52;
LABEL_85:
          if ( !v30 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2885383LL);
          goto LABEL_88;
        }
        v27 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v27 < v29 )
        {
          if ( (v28 & 0x200) != 0 && v29 != v27 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2885383LL);
          v31 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_89;
        }
      }
    }
LABEL_90:
    *(_QWORD *)(a2 + 40) = v52;
LABEL_91:
    NtfsCleanupAttributeContext(v27, v47);
    return;
  }
  Src = 0LL;
  v8 = a3 + v5;
  v9 = *(_QWORD *)(a2 + 32);
  if ( a3 > v9 )
  {
    NtOfsPutData(a1, a2, v9, a3 - v9, 0LL);
    a3 = v52;
  }
  while ( (_DWORD)v5 )
  {
    if ( v49 )
    {
      v10 = ((unsigned int)v5 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v10 )
        v10 = a3;
      v11 = v5 + a3 - v10;
    }
    else
    {
      v10 = a3 + a4 - (unsigned __int64)(unsigned int)v5;
      v11 = v5;
      if ( 4096 - (((_WORD)a3 + (_WORD)a4 - (_WORD)v5) & 0xFFFu) < (unsigned int)v5 )
        v11 = 4096 - (((_WORD)a3 + (_WORD)a4 - (_WORD)v5) & 0xFFF);
    }
    Sizea = v11;
    v45 = v10;
    if ( a5 )
    {
      Src = (__int64 *)((char *)a5 + v10 - a3);
      v47[12] = Src;
    }
    NtfsPinStream(a1, a2, v10);
    if ( v49 && v43 < Src && a5 )
    {
      v49 = 0;
    }
    else
    {
      v12 = Sizea;
      if ( v36 )
        v12 = 0;
      v13 = v43;
      if ( v36 )
        v13 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        0LL,
        8,
        Src,
        Sizea,
        v36 == 0 ? 8 : 0,
        v13,
        v12,
        v45 & 0xFFFFFFFFFFFFF000uLL,
        v45 & 0xFFF,
        0,
        (v45 & 0xFFF) + Sizea);
      if ( a5 )
        memmove(v43, Src, Sizea);
      else
        memset(v43, 0, Sizea);
      LODWORD(v5) = v5 - Sizea;
      v53 = v5;
    }
    a3 = v52;
  }
  if ( v8 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2885530LL);
    v14 = *(_DWORD *)(a2 + 184);
    if ( (v14 & 0x20000) == 0 )
      goto LABEL_28;
    v15 = *(_QWORD *)(a2 + 448);
    if ( v15 >= v8 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v8 )
        goto LABEL_28;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v8 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v17 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        v50 = v17;
        if ( v17 < v15 )
        {
          if ( (v14 & 0x200) != 0 && v15 != v17 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2885530LL);
            v17 = v50;
          }
          *(_QWORD *)(a2 + 448) = v17;
        }
        goto LABEL_28;
      }
      if ( (v14 & 0x200) == 0 )
      {
LABEL_52:
        *(_QWORD *)(a2 + 448) = v8;
LABEL_28:
        *(_QWORD *)(a2 + 40) = v8;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        if ( *(_QWORD *)(a2 + 552) != a2 + 552 )
          *(_DWORD *)(a1 + 8) |= 0x20000000u;
        return;
      }
      v16 = v15 == v8;
    }
    else
    {
      v16 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v16 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2885530LL);
    goto LABEL_52;
  }
}
