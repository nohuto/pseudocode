/*
 * XREFs of NtOfsPutData @ 0x1C00AA544
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00A9958 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00ED1E4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B68A4 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsEncryptDir @ 0x1C01EFA9C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01EFBE8 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01F0030 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C01F13D4 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsSetLength @ 0x1C00A9FA4 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartChangeValue @ 0x1C00B340C (NtfsRestartChangeValue.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v7; // rax
  signed __int64 v8; // rbx
  ULONG v9; // edx
  signed __int64 v10; // rax
  ULONG v11; // r10d
  PVOID v12; // r9
  int v13; // ecx
  void *v14; // rbx
  __int64 v15; // rbx
  size_t v16; // rbx
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  char v21; // cl
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rax
  LARGE_INTEGER v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  int Buffer; // [rsp+28h] [rbp-120h]
  unsigned __int64 v30; // [rsp+48h] [rbp-100h]
  int v31; // [rsp+60h] [rbp-E8h]
  char v32; // [rsp+70h] [rbp-D8h]
  unsigned int v33; // [rsp+74h] [rbp-D4h]
  ULONG v34; // [rsp+78h] [rbp-D0h]
  unsigned int v35; // [rsp+78h] [rbp-D0h]
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  char v37; // [rsp+88h] [rbp-C0h]
  size_t Size; // [rsp+90h] [rbp-B8h]
  void *Src; // [rsp+98h] [rbp-B0h]
  PVOID v40; // [rsp+A0h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-A0h] BYREF
  unsigned int v42; // [rsp+B0h] [rbp-98h]
  __int64 v43; // [rsp+B8h] [rbp-90h]
  _QWORD v44[17]; // [rsp+C0h] [rbp-88h] BYREF
  char v45; // [rsp+158h] [rbp+10h]
  unsigned int v46; // [rsp+158h] [rbp+10h]
  __int64 v47; // [rsp+160h] [rbp+18h] BYREF
  unsigned int v48; // [rsp+168h] [rbp+20h]

  v47 = a3;
  v33 = a4;
  v42 = a4;
  v32 = 0;
  v45 = 1;
  if ( a3 < 0 )
  {
    v32 = 1;
    v47 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1, a2, v47 + a4);
    a3 = v47;
    a4 = v33;
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    v16 = *(_QWORD *)(a2 + 176);
    Size = v16;
    memset(v44, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v44)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2885309, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06BDLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2885309);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2885309LL);
    }
    v18 = *(_QWORD *)(a2 + 168);
    if ( v44[6] )
      v19 = *(unsigned int *)(v44[4] + 16LL);
    else
      v19 = *(unsigned int *)(v18 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v18 + 88) + 48LL),
      v19 << *(_BYTE *)(*(_QWORD *)(v18 + 88) + 476LL),
      *(unsigned int *)(*(_QWORD *)(v18 + 88) + 344LL),
      &v44[2]);
    FileOffset = (LARGE_INTEGER)v44[1];
    Src = (void *)v44[0];
    v35 = LODWORD(v44[0]) - LODWORD(v44[1]);
    v46 = v47 + *(unsigned __int16 *)(v44[0] + 20LL);
    if ( v44[6] )
    {
      v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
      v22 = *(unsigned int *)(v44[4] + 16LL);
    }
    else
    {
      v20 = *(_QWORD *)(a2 + 168);
      v21 = *(_BYTE *)(*(_QWORD *)(v20 + 88) + 476LL);
      v22 = *(unsigned int *)(v20 + 8);
    }
    v31 = *(_DWORD *)(v16 + 344);
    v23 = a5;
    v24 = NtfsWriteLog(
            a1,
            *(_QWORD *)(Size + 48),
            v44[2],
            7,
            a5,
            v33,
            7,
            v44[0] + (unsigned int)v47 + *(unsigned __int16 *)(v44[0] + 20LL),
            v33,
            v22 << v21,
            LOWORD(v44[0]) - LOWORD(v44[1]),
            (unsigned __int16)v47 + *(_WORD *)(v44[0] + 20LL),
            v31);
    v25 = FileOffset;
    *(_QWORD *)(FileOffset.QuadPart + 8) = v24;
    LOBYTE(Buffer) = 0;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
      (LARGE_INTEGER)v25.QuadPart,
      v35,
      v46,
      v23,
      v33,
      Buffer);
    v27 = *(_QWORD *)(a2 + 264);
    if ( v27 )
    {
      LOBYTE(v26) = 1;
      CcCopyWriteEx(v27, &v47, v33, v26, (char *)Src + v46, 0LL);
    }
    v28 = v33 + v47;
    v47 = v28;
    if ( v28 > *(_QWORD *)(a2 + 40) )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 2885372);
      *(_QWORD *)(a2 + 40) = v47;
    }
    NtfsCleanupAttributeContext(v28, v44);
  }
  else
  {
    Src = 0LL;
    v43 = a3 + a4;
    Bcb = 0LL;
    v7 = *(_QWORD *)(a2 + 32);
    if ( a3 > v7 )
    {
      NtOfsPutData(a1, a2, v7, a3 - v7, 0LL);
      a3 = v47;
      a4 = v33;
    }
    while ( a4 )
    {
      if ( v45 )
      {
        v8 = (a4 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
        if ( a3 > v8 )
          v8 = a3;
        v9 = a4 + a3 - v8;
      }
      else
      {
        v8 = a3 + v42 - (unsigned __int64)a4;
        v9 = a4;
        if ( 4096 - (((_WORD)a3 + (_WORD)v42 - (_WORD)a4) & 0xFFFu) < a4 )
          v9 = 4096 - (((_WORD)a3 + (_WORD)v42 - (_WORD)a4) & 0xFFF);
      }
      Size = v8;
      v34 = v9;
      if ( a5 )
      {
        Src = (void *)(a5 + v8 - a3);
        v44[12] = Src;
      }
      FileOffset.QuadPart = v8;
      if ( v8 < 0 || (v10 = *(_QWORD *)(a2 + 24), v8 > v10) || (Size = v9, v9 > v10 - v8) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 328983, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6400050517LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328983);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328983LL);
      }
      if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
        FileOffset.QuadPart = v8 - *(_QWORD *)(*(_QWORD *)(a2 + 176) + 1960LL);
      if ( !CcPinRead(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v9, *(_DWORD *)(a1 + 8) & 1, &Bcb, &v40) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 329009);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329009LL);
      }
      if ( v45 && v40 < Src && a5 )
      {
        v45 = 0;
        v37 = 0;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        a3 = v47;
        a4 = v33;
      }
      else
      {
        v11 = v34;
        if ( v32 )
          v11 = 0;
        v12 = v40;
        if ( v32 )
          v12 = 0LL;
        v13 = v8 & 0xFFF;
        v30 = v8 & 0xFFFFFFFFFFFFF000uLL;
        v14 = Src;
        NtfsWriteLog(
          a1,
          a2,
          (_DWORD)Bcb,
          8,
          (__int64)Src,
          v34,
          v32 == 0 ? 8 : 0,
          (__int64)v12,
          v11,
          v30,
          v13,
          0,
          v13 + v34);
        if ( a5 )
          memmove(v40, v14, Size);
        else
          memset(v40, 0, Size);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        a4 = v33 - v34;
        v33 = a4;
        v48 = a4;
        a3 = v47;
      }
    }
    v15 = v43;
    if ( v43 > *(_QWORD *)(a2 + 40) )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 2885520);
      *(_QWORD *)(a2 + 40) = v15;
      LOBYTE(a4) = 1;
      NtfsWriteFileSizes(a1, a2, 0, a4, 1, 1);
      if ( *(_QWORD *)(a2 + 552) != a2 + 552 )
        *(_DWORD *)(a1 + 8) |= 0x20000000u;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
  }
}
