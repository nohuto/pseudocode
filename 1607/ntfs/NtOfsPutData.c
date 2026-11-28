/*
 * XREFs of NtOfsPutData @ 0x1C00E98EC
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8970 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010C3F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B4CB0 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsEncryptDir @ 0x1C0206F2C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0207078 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02074CC (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C020899C (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char *a5)
{
  __int64 v5; // rbx
  int v8; // r9d
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  char v12; // cl
  __int64 v13; // r8
  const void *v14; // rbx
  __int64 v15; // r9
  __int64 v16; // rcx
  signed __int64 v17; // rcx
  int v18; // r8d
  signed __int64 v19; // rdx
  bool v20; // zf
  unsigned __int64 v21; // rax
  signed __int64 v22; // rsi
  __int64 v23; // rax
  signed __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // r9d
  __int64 v27; // r8
  int v28; // r9d
  signed __int64 v29; // rdx
  bool v30; // zf
  signed __int64 v31; // r8
  int v32; // [rsp+28h] [rbp-110h]
  size_t v33; // [rsp+40h] [rbp-F8h]
  int v34; // [rsp+40h] [rbp-F8h]
  char v35; // [rsp+70h] [rbp-C8h]
  unsigned int Sizea; // [rsp+78h] [rbp-C0h]
  unsigned int v39; // [rsp+8Ch] [rbp-ACh]
  char *Src; // [rsp+90h] [rbp-A8h]
  char *Srca; // [rsp+90h] [rbp-A8h]
  char *v42; // [rsp+98h] [rbp-A0h]
  _QWORD *v43; // [rsp+98h] [rbp-A0h]
  __int64 v44; // [rsp+A0h] [rbp-98h]
  signed __int64 v45; // [rsp+A0h] [rbp-98h]
  __int64 v46[17]; // [rsp+B0h] [rbp-88h] BYREF
  char v48; // [rsp+148h] [rbp+10h]
  unsigned int v49; // [rsp+148h] [rbp+10h]
  signed __int64 v50; // [rsp+148h] [rbp+10h]
  __int64 v51; // [rsp+150h] [rbp+18h] BYREF
  int v52; // [rsp+158h] [rbp+20h]

  v51 = a3;
  v5 = a4;
  v35 = 0;
  v48 = 1;
  if ( a3 < 0 )
  {
    v35 = 1;
    v51 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1, a2, v51 + a4);
    a3 = v51;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v44 = *(_QWORD *)(a2 + 176);
    memset(v46, 0, 0x58uLL);
    LODWORD(v33) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            v33,
            (__int64)v46)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2885320, v8, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06C8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2885320LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2885320LL);
    }
    v9 = *(_QWORD *)(a2 + 168);
    if ( v46[6] )
      v10 = *(unsigned int *)(v46[4] + 16);
    else
      v10 = *(unsigned int *)(v9 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v9 + 88) + 48LL),
      v10 << *(_BYTE *)(*(_QWORD *)(v9 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v9 + 88) + 352LL),
      &v46[2]);
    v43 = (_QWORD *)v46[1];
    Src = (char *)v46[0];
    v39 = LODWORD(v46[0]) - LODWORD(v46[1]);
    v49 = v51 + *(unsigned __int16 *)(v46[0] + 20);
    if ( v46[6] )
    {
      v12 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v13 = *(unsigned int *)(v46[4] + 16);
    }
    else
    {
      v11 = *(_QWORD *)(a2 + 168);
      v12 = *(_BYTE *)(*(_QWORD *)(v11 + 88) + 484LL);
      v13 = *(unsigned int *)(v11 + 8);
    }
    v34 = v5;
    v32 = v5;
    v14 = a5;
    v43[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v44 + 48),
               v46[2],
               7,
               (__int64)a5,
               v32,
               7,
               v46[0] + (unsigned int)v51 + *(unsigned __int16 *)(v46[0] + 20),
               v34,
               v13 << v12,
               LOWORD(v46[0]) - LOWORD(v46[1]),
               (unsigned __int16)v51 + *(_WORD *)(v46[0] + 20),
               *(_DWORD *)(v44 + 352));
    NtfsRestartChangeValue((__int64)v43, v39, v49, v14, a4, 0);
    v16 = *(_QWORD *)(a2 + 264);
    if ( v16 )
    {
      LOBYTE(v15) = 1;
      CcCopyWriteEx(v16, &v51, a4, v15, &Src[v49], 0LL);
    }
    v17 = a4 + v51;
    v51 = v17;
    if ( v17 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_41;
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2885383LL);
    v18 = *(_DWORD *)(a2 + 184);
    if ( (v18 & 0x20000) != 0 )
    {
      v19 = *(_QWORD *)(a2 + 448);
      if ( v19 < v51 )
      {
        v20 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_35;
      }
      v17 = v51;
      if ( *(_QWORD *)(a2 + 40) > v51 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v51 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v18 & 0x200) == 0 )
          {
LABEL_38:
            v21 = v51;
LABEL_39:
            *(_QWORD *)(a2 + 448) = v21;
            goto LABEL_40;
          }
          v20 = v19 == v51;
LABEL_35:
          if ( !v20 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2885383LL);
          goto LABEL_38;
        }
        v17 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v17 < v19 )
        {
          if ( (v18 & 0x200) != 0 && v19 != v17 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2885383LL);
          v21 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_39;
        }
      }
    }
LABEL_40:
    *(_QWORD *)(a2 + 40) = v51;
LABEL_41:
    NtfsCleanupAttributeContext(v17, v46);
    return;
  }
  Srca = 0LL;
  v22 = a3 + v5;
  v23 = *(_QWORD *)(a2 + 32);
  if ( a3 > v23 )
  {
    NtOfsPutData(a1, a2, v23, a3 - v23, 0LL);
    a3 = v51;
  }
  while ( (_DWORD)v5 )
  {
    if ( v48 )
    {
      v24 = ((unsigned int)v5 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v24 )
        v24 = a3;
      v25 = v5 + a3 - v24;
    }
    else
    {
      v24 = a3 + a4 - (unsigned __int64)(unsigned int)v5;
      v25 = v5;
      if ( 4096 - (((_WORD)a3 + (_WORD)a4 - (_WORD)v5) & 0xFFFu) < (unsigned int)v5 )
        v25 = 4096 - (((_WORD)a3 + (_WORD)a4 - (_WORD)v5) & 0xFFF);
    }
    Sizea = v25;
    v45 = v24;
    if ( a5 )
    {
      Srca = &a5[v24 - a3];
      v46[12] = (__int64)Srca;
    }
    NtfsPinStream(a1, a2);
    if ( v48 && v42 < Srca && a5 )
    {
      v48 = 0;
    }
    else
    {
      v26 = Sizea;
      if ( v35 )
        v26 = 0;
      v27 = (__int64)v42;
      if ( v35 )
        v27 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        0,
        8,
        (__int64)Srca,
        Sizea,
        v35 == 0 ? 8 : 0,
        v27,
        v26,
        v45 & 0xFFFFFFFFFFFFF000uLL,
        v45 & 0xFFF,
        0,
        (v45 & 0xFFF) + Sizea);
      if ( a5 )
        memmove(v42, Srca, Sizea);
      else
        memset(v42, 0, Sizea);
      LODWORD(v5) = v5 - Sizea;
      v52 = v5;
    }
    a3 = v51;
  }
  if ( v22 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2885530LL);
    v28 = *(_DWORD *)(a2 + 184);
    if ( (v28 & 0x20000) == 0 )
      goto LABEL_88;
    v29 = *(_QWORD *)(a2 + 448);
    if ( v29 >= v22 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v22 )
        goto LABEL_88;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v22 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v31 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        v50 = v31;
        if ( v31 < v29 )
        {
          if ( (v28 & 0x200) != 0 && v29 != v31 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2885530LL);
            v31 = v50;
          }
          *(_QWORD *)(a2 + 448) = v31;
        }
        goto LABEL_88;
      }
      if ( (v28 & 0x200) == 0 )
      {
LABEL_87:
        *(_QWORD *)(a2 + 448) = v22;
LABEL_88:
        *(_QWORD *)(a2 + 40) = v22;
        NtfsWriteFileSizes(a1, 1, 1);
        if ( *(_QWORD *)(a2 + 552) != a2 + 552 )
          *(_DWORD *)(a1 + 8) |= 0x20000000u;
        return;
      }
      v30 = v29 == v22;
    }
    else
    {
      v30 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v30 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2885530LL);
    goto LABEL_87;
  }
}
