/*
 * XREFs of NtOfsPutData @ 0x1C00F05C8
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0040ECC (NtfsSetDesiredStorageClass.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00F2200 (NtfsWriteFcbUsnRecordToJournal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011A920 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01E3F6C (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsSetStreamTransition @ 0x1C021EE20 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0221778 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02218D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0221C90 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C0223D44 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartChangeValue @ 0x1C016DCD8 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rbx
  signed __int64 v8; // rsi
  __int64 v9; // rax
  signed __int64 v10; // rdx
  ULONG v11; // eax
  ULONG v12; // r9d
  void *v13; // r8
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
  __int64 v24; // rbx
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rcx
  signed __int64 v29; // rcx
  int v30; // r8d
  signed __int64 v31; // rdx
  bool v32; // zf
  unsigned __int64 v33; // rax
  int v34; // [rsp+28h] [rbp-110h]
  int v35; // [rsp+28h] [rbp-110h]
  int v36; // [rsp+40h] [rbp-F8h]
  unsigned __int8 v37; // [rsp+70h] [rbp-C8h]
  ULONG Sizea; // [rsp+78h] [rbp-C0h]
  PVOID Bcb; // [rsp+80h] [rbp-B8h] BYREF
  char v41; // [rsp+88h] [rbp-B0h]
  unsigned int v42; // [rsp+8Ch] [rbp-ACh]
  void *Src; // [rsp+90h] [rbp-A8h]
  void *v44; // [rsp+98h] [rbp-A0h] BYREF
  signed __int64 v45; // [rsp+A0h] [rbp-98h]
  _QWORD v46[17]; // [rsp+B0h] [rbp-88h] BYREF
  char v48; // [rsp+148h] [rbp+10h]
  signed __int64 v49; // [rsp+148h] [rbp+10h]
  unsigned int v50; // [rsp+148h] [rbp+10h]
  __int64 v51; // [rsp+150h] [rbp+18h] BYREF
  int v52; // [rsp+158h] [rbp+20h]

  v51 = a3;
  v5 = a4;
  v42 = a4;
  v37 = 0;
  v48 = 1;
  if ( a3 < 0 )
  {
    v37 = 1;
    v51 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1, a2, v51 + a4);
    a3 = v51;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v45 = *(_QWORD *)(a2 + 176);
    memset(v46, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v46)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2885322, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06CALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2885322LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2885322LL);
    }
    v19 = *(_QWORD *)(a2 + 168);
    if ( v46[6] )
      v20 = *(unsigned int *)(v46[4] + 16LL);
    else
      v20 = *(unsigned int *)(v19 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v19 + 88) + 48LL),
      v20 << *(_BYTE *)(*(_QWORD *)(v19 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v19 + 88) + 352LL),
      &v46[2]);
    v44 = (void *)v46[1];
    Src = (void *)v46[0];
    v42 = LODWORD(v46[0]) - LODWORD(v46[1]);
    v50 = v51 + *(unsigned __int16 *)(v46[0] + 20LL);
    if ( v46[6] )
    {
      v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v23 = *(unsigned int *)(v46[4] + 16LL);
    }
    else
    {
      v21 = *(_QWORD *)(a2 + 168);
      v22 = *(_BYTE *)(*(_QWORD *)(v21 + 88) + 484LL);
      v23 = *(unsigned int *)(v21 + 8);
    }
    v36 = v5;
    v34 = v5;
    v24 = a5;
    v25 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v45 + 48),
            v46[2],
            7,
            a5,
            v34,
            7,
            v46[0] + (unsigned int)v51 + *(unsigned __int16 *)(v46[0] + 20LL),
            v36,
            v23 << v22,
            LOWORD(v46[0]) - LOWORD(v46[1]),
            (unsigned __int16)v51 + *(_WORD *)(v46[0] + 20LL),
            *(_DWORD *)(v45 + 352));
    v26 = v44;
    *((_QWORD *)v44 + 1) = v25;
    LOBYTE(v35) = 0;
    NtfsRestartChangeValue(v26, v42, v50, v24, a4, v35);
    v28 = *(_QWORD *)(a2 + 264);
    if ( v28 )
    {
      LOBYTE(v27) = 1;
      CcCopyWriteEx(v28, &v51, a4, v27, (char *)Src + v50, 0LL);
    }
    v29 = a4 + v51;
    v51 = v29;
    if ( v29 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_95;
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2885385LL);
    v30 = *(_DWORD *)(a2 + 184);
    if ( (v30 & 0x20000) != 0 )
    {
      v31 = *(_QWORD *)(a2 + 448);
      if ( v31 < v51 )
      {
        v32 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_89;
      }
      v29 = v51;
      if ( *(_QWORD *)(a2 + 40) > v51 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v51 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v30 & 0x200) == 0 )
          {
LABEL_92:
            v33 = v51;
LABEL_93:
            *(_QWORD *)(a2 + 448) = v33;
            goto LABEL_94;
          }
          v32 = v31 == v51;
LABEL_89:
          if ( !v32 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885385LL);
          goto LABEL_92;
        }
        v29 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v29 < v31 )
        {
          if ( (v30 & 0x200) != 0 && v31 != v29 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885385LL);
          v33 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_93;
        }
      }
    }
LABEL_94:
    *(_QWORD *)(a2 + 40) = v51;
LABEL_95:
    NtfsCleanupAttributeContext(v29, v46);
    return;
  }
  Src = 0LL;
  v8 = a3 + v5;
  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 32);
  if ( a3 > v9 )
  {
    NtOfsPutData(a1, a2, v9, a3 - v9, 0LL);
    a3 = v51;
  }
  while ( (_DWORD)v5 )
  {
    if ( v48 )
    {
      v10 = ((unsigned int)v5 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v10 )
        v10 = a3;
      v11 = v5 + a3 - v10;
    }
    else
    {
      v10 = a3 + v42 - (unsigned __int64)(unsigned int)v5;
      v11 = v5;
      if ( 4096 - (((_WORD)a3 + (_WORD)v42 - (_WORD)v5) & 0xFFFu) < (unsigned int)v5 )
        v11 = 4096 - (((_WORD)a3 + (_WORD)v42 - (_WORD)v5) & 0xFFF);
    }
    Sizea = v11;
    v45 = v10;
    if ( a5 )
    {
      Src = (void *)(a5 + v10 - a3);
      v46[12] = Src;
    }
    NtfsPinStream(a1, a2, (LARGE_INTEGER)v10, v11, &Bcb, &v44);
    if ( v48 && v44 < Src && a5 )
    {
      v48 = 0;
      v41 = 0;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v12 = Sizea;
      if ( v37 )
        v12 = 0;
      v13 = v44;
      if ( v37 )
        v13 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        (_DWORD)Bcb,
        8,
        (__int64)Src,
        Sizea,
        8 * (v37 ^ 1),
        (__int64)v13,
        v12,
        v45 & 0xFFFFFFFFFFFFF000uLL,
        v45 & 0xFFF,
        0,
        (v45 & 0xFFF) + Sizea);
      if ( a5 )
        memmove(v44, Src, Sizea);
      else
        memset(v44, 0, Sizea);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LODWORD(v5) = v5 - Sizea;
      v52 = v5;
    }
    a3 = v51;
  }
  if ( v8 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_56;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2885532LL);
  v14 = *(_DWORD *)(a2 + 184);
  if ( (v14 & 0x20000) != 0 )
  {
    v15 = *(_QWORD *)(a2 + 448);
    if ( v15 >= v8 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v8 )
        goto LABEL_30;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v8 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v17 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        v49 = v17;
        if ( v17 < v15 )
        {
          if ( (v14 & 0x200) != 0 && v15 != v17 && (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885532LL);
            v17 = v49;
          }
          *(_QWORD *)(a2 + 448) = v17;
        }
        goto LABEL_30;
      }
      if ( (v14 & 0x200) == 0 )
        goto LABEL_55;
      v16 = v15 == v8;
    }
    else
    {
      v16 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v16 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2885532LL);
LABEL_55:
    *(_QWORD *)(a2 + 448) = v8;
  }
LABEL_30:
  *(_QWORD *)(a2 + 40) = v8;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  if ( *(_QWORD *)(a2 + 560) != a2 + 560 )
    *(_DWORD *)(a1 + 8) |= 0x20000000u;
LABEL_56:
  if ( Bcb )
    CcUnpinData(Bcb);
}
