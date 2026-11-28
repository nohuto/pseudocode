/*
 * XREFs of TxfDoWriteFileLogging @ 0x1C01F1A1C
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C004D3E0 (TxfLogPriorToWrite.c)
 *     TxfLogOldStreamData @ 0x1C01F2FA8 (TxfLogOldStreamData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01522D0 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfDoWriteFileLogging(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        int a8,
        int a9)
{
  char v11; // r13
  char v12; // bl
  int v13; // ecx
  unsigned __int64 v14; // r12
  int v15; // ecx
  ULONG v16; // edx
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 ByteLength; // rdx
  BOOLEAN v23; // al
  struct _ERESOURCE *v24; // rcx
  CLFS_LSN v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 **v31; // rdx
  __int64 result; // rax
  char v33; // [rsp+50h] [rbp-268h]
  _WORD v34[2]; // [rsp+54h] [rbp-264h] BYREF
  int v35; // [rsp+58h] [rbp-260h] BYREF
  unsigned int v36; // [rsp+5Ch] [rbp-25Ch]
  __int64 v37; // [rsp+60h] [rbp-258h]
  __int64 v38; // [rsp+68h] [rbp-250h]
  __int64 v39; // [rsp+70h] [rbp-248h]
  _QWORD *v40; // [rsp+78h] [rbp-240h]
  _QWORD v41[54]; // [rsp+80h] [rbp-238h] BYREF
  CLFS_WRITE_ENTRY v42[4]; // [rsp+230h] [rbp-88h] BYREF

  v38 = a4;
  v37 = a2;
  v39 = a1;
  v40 = a3;
  v11 = 0;
  v12 = 1;
  v33 = 1;
  v36 = 0;
  memset(v41, 0, 0x1A4uLL);
  v41[2] = a3[1];
  v13 = 0;
  LODWORD(v41[15]) = 0;
  HIDWORD(v41[0]) = 6;
  if ( a4 )
  {
    LOWORD(v41[0]) = 3;
    if ( !a7 )
      LOWORD(v41[0]) = 1;
    v14 = a6;
  }
  else
  {
    if ( a8 && (*(_BYTE *)(a7 + 30) & 2) != 0 )
    {
      LOWORD(v41[0]) = 3;
      v13 = 1;
      LODWORD(v41[15]) = 1;
    }
    else
    {
      LOWORD(v41[0]) = 2;
    }
    v14 = 0LL;
  }
  if ( a9 && (v41[0] & 2) != 0 )
    LODWORD(v41[15]) = v13 | 2;
  v41[1] = a3[37];
  do
  {
    if ( a7 && v12 )
    {
      WORD2(v41[19]) = *(_WORD *)(a7 + 28);
      v41[18] = CLFS_LSN_INVALID_EXT.ullOffset;
      v41[16] = *(_QWORD *)a7;
      v15 = *(_DWORD *)(a7 + 24);
      LODWORD(v41[19]) = v15;
      LODWORD(v41[20]) = *(_DWORD *)(a7 + 32);
      BYTE6(v41[19]) = *(_BYTE *)(a7 + 30);
      v41[17] = *(_QWORD *)(a7 + 8);
      v16 = 16 * v15 + 164;
      v35 = v16;
      v17 = 0LL;
      while ( (unsigned int)v17 < 8 * v15 )
      {
        *((_WORD *)&v41[20] + v17 + 2) = *(_WORD *)(a7 + 2 * v17 + 36);
        v17 = (unsigned int)(v17 + 1);
        v15 = v41[19];
      }
    }
    else
    {
      v16 = 180;
      v35 = 180;
      LOWORD(v41[0]) = 1;
    }
    v42[0].Buffer = v41;
    v42[0].ByteLength = v16;
    v34[0] = 1;
    TxfAddFileIdentityToLogRec(0LL, (int)v42, (int)v34, (int)&v35, (__int64)&v41[10], (__int64)a3);
    v18 = *(_QWORD *)(v37 + 16);
    HIDWORD(v41[12]) = *(_DWORD *)(v18 + 4);
    TxfAddUnicodeStringToLogRec((__int64)v42, v34, &v35, &v41[12], (unsigned __int16 *)(v18 + 8));
    v19 = (v41[0] & 2) != 0 ? v35 : 0;
    HIDWORD(v41[14]) = v35;
    LODWORD(v41[14]) = 0;
    v20 = v38;
    if ( v38 )
    {
      v21 = v34[0];
      if ( v14 <= 0x2000 )
        v42[v34[0]].ByteLength = v14;
      else
        v42[v34[0]].ByteLength = 0x2000;
      ByteLength = v42[v21].ByteLength;
      v14 -= ByteLength;
      v41[13] = v36 + a5;
      LODWORD(v41[14]) = ByteLength;
      v42[v21].Buffer = (PVOID)(v36 + v20);
      ++v34[0];
    }
    if ( (v41[0] & 1) != 0 && v33 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a3[38] + 136LL), 1u);
      v23 = ClfsLsnInvalid((const CLFS_LSN *)(a3[38] + 120LL));
      v24 = *(struct _ERESOURCE **)(a3[38] + 136LL);
      if ( v23 )
      {
        ExReleaseResourceLite(v24);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a3[36] + 24LL) + 856LL), Executive, 0, 0, 0LL);
        v11 = 1;
      }
      else
      {
        ExReleaseResourceLite(v24);
      }
    }
    v35 = v34[0];
    v25 = TxfTransWriteLogArray(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 16) + 64LL) + 24LL),
            v42,
            v34[0],
            0,
            v39,
            0,
            0,
            v19,
            0LL);
    if ( v11 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a3[38] + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(a3[38] + 120LL)) )
      {
        *(CLFS_LSN *)(a3[38] + 120LL) = v25;
        v26 = a3[38] + 104LL;
        v27 = *(_QWORD *)v26;
        v28 = *(_QWORD **)(a3[38] + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 || *v28 != v26 )
          __fastfail(3u);
        *v28 = v27;
        *(_QWORD *)(v27 + 8) = v28;
        v29 = (__int64 *)(a3[38] + 104LL);
        v30 = a3[36] + 632LL;
        v31 = *(__int64 ***)(a3[36] + 640LL);
        if ( *v31 != (__int64 *)v30 )
          __fastfail(3u);
        *v29 = v30;
        v29[1] = (__int64)v31;
        *v31 = v29;
        *(_QWORD *)(v30 + 8) = v29;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a3[36] + 24LL) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(a3[38] + 136LL));
      v11 = 0;
    }
    if ( a7 )
    {
      if ( v33 )
        *(CLFS_LSN *)(a7 + 16) = v25;
    }
    result = v42[v35 - 1].ByteLength + v36;
    v36 += v42[v35 - 1].ByteLength;
    v12 = 0;
    v33 = 0;
  }
  while ( v14 );
  return result;
}
