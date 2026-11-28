/*
 * XREFs of TxfDoWriteFileLogging @ 0x1C01E07D4
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C004BC60 (TxfLogPriorToWrite.c)
 *     TxfLogOldStreamData @ 0x1C01E207C (TxfLogOldStreamData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01E4240 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01E4E40 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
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
  int v15; // edx
  __int64 i; // r8
  __int64 v17; // rax
  int v18; // ebx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rdx
  BOOLEAN v22; // al
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rdx
  __int64 result; // rax
  char v32; // [rsp+50h] [rbp-268h]
  _WORD v33[2]; // [rsp+54h] [rbp-264h] BYREF
  int v34; // [rsp+58h] [rbp-260h] BYREF
  unsigned int v35; // [rsp+5Ch] [rbp-25Ch]
  __int64 v36; // [rsp+60h] [rbp-258h]
  __int64 v37; // [rsp+68h] [rbp-250h]
  __int64 v38; // [rsp+70h] [rbp-248h]
  _QWORD *v39; // [rsp+78h] [rbp-240h]
  _QWORD v40[54]; // [rsp+80h] [rbp-238h] BYREF
  _QWORD *v41; // [rsp+230h] [rbp-88h] BYREF
  _DWORD v42[14]; // [rsp+238h] [rbp-80h]

  v37 = a4;
  v36 = a2;
  v38 = a1;
  v39 = a3;
  v11 = 0;
  v12 = 1;
  v32 = 1;
  v35 = 0;
  memset(v40, 0, 0x1A4uLL);
  v40[2] = a3[1];
  v13 = 0;
  LODWORD(v40[15]) = 0;
  HIDWORD(v40[0]) = 6;
  if ( a4 )
  {
    if ( a7 )
      LOWORD(v40[0]) = 3;
    else
      LOWORD(v40[0]) = 1;
    v14 = a6;
  }
  else
  {
    if ( a8 && (*(_BYTE *)(a7 + 30) & 2) != 0 )
    {
      LOWORD(v40[0]) = 3;
      v13 = 1;
      LODWORD(v40[15]) = 1;
    }
    else
    {
      LOWORD(v40[0]) = 2;
    }
    v14 = 0LL;
  }
  if ( a9 && (v40[0] & 2) != 0 )
    LODWORD(v40[15]) = v13 | 2;
  v40[1] = a3[36];
  do
  {
    if ( a7 && v12 )
    {
      WORD2(v40[19]) = *(_WORD *)(a7 + 28);
      v40[18] = CLFS_LSN_INVALID_EXT.ullOffset;
      v40[16] = *(_QWORD *)a7;
      LODWORD(v40[19]) = *(_DWORD *)(a7 + 24);
      LODWORD(v40[20]) = *(_DWORD *)(a7 + 32);
      BYTE6(v40[19]) = *(_BYTE *)(a7 + 30);
      v40[17] = *(_QWORD *)(a7 + 8);
      v15 = 16 * (LODWORD(v40[19]) - 1) + 180;
      v34 = v15;
      for ( i = 0LL; (unsigned int)i < 8 * LODWORD(v40[19]); i = (unsigned int)(i + 1) )
        *((_WORD *)&v40[20] + i + 2) = *(_WORD *)(a7 + 2 * i + 36);
    }
    else
    {
      v15 = 180;
      v34 = 180;
      LOWORD(v40[0]) = 1;
    }
    v41 = v40;
    v42[0] = v15;
    v33[0] = 1;
    TxfAddFileIdentityToLogRec(
      0,
      (unsigned int)&v41,
      (unsigned int)v33,
      (unsigned int)&v34,
      (__int64)&v40[10],
      (__int64)a3);
    v17 = *(_QWORD *)(v36 + 16);
    HIDWORD(v40[12]) = *(_DWORD *)(v17 + 4);
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v41,
      (unsigned int)v33,
      (unsigned int)&v34,
      (unsigned int)&v40[12],
      v17 + 8);
    v18 = (v40[0] & 2) != 0 ? v34 : 0;
    HIDWORD(v40[14]) = v34;
    LODWORD(v40[14]) = 0;
    v19 = v37;
    if ( v37 )
    {
      v20 = 4LL * v33[0];
      if ( v14 <= 0x2000 )
        v42[4 * v33[0]] = v14;
      else
        v42[4 * v33[0]] = 0x2000;
      v21 = (unsigned int)v42[v20];
      v14 -= v21;
      v40[13] = v35 + a5;
      LODWORD(v40[14]) = v21;
      *(_QWORD *)&v42[v20 - 2] = v35 + v19;
      ++v33[0];
    }
    if ( (v40[0] & 1) != 0 && v32 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a3[37] + 136LL), 1u);
      v22 = ClfsLsnInvalid((const CLFS_LSN *)(a3[37] + 120LL));
      v23 = *(struct _ERESOURCE **)(a3[37] + 136LL);
      if ( v22 )
      {
        ExReleaseResourceLite(v23);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a3[35] + 24LL) + 856LL), Executive, 0, 0, 0LL);
        v11 = 1;
      }
      else
      {
        ExReleaseResourceLite(v23);
      }
    }
    v34 = v33[0];
    v24 = TxfTransWriteLogArray(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 16) + 64LL) + 24LL),
            (unsigned int)&v41,
            v33[0],
            0,
            v38,
            0,
            0,
            v18,
            0LL);
    if ( v11 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a3[37] + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(a3[37] + 120LL)) )
      {
        *(_QWORD *)(a3[37] + 120LL) = v24;
        v25 = a3[37] + 104LL;
        v26 = *(_QWORD *)v25;
        v27 = *(_QWORD **)(a3[37] + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 || *v27 != v25 )
          __fastfail(3u);
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        v28 = (__int64 *)(a3[37] + 104LL);
        v29 = a3[35] + 632LL;
        v30 = *(__int64 ***)(a3[35] + 640LL);
        if ( *v30 != (__int64 *)v29 )
          __fastfail(3u);
        *v28 = v29;
        v28[1] = (__int64)v30;
        *v30 = v28;
        *(_QWORD *)(v29 + 8) = v28;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a3[35] + 24LL) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(a3[37] + 136LL));
      v11 = 0;
    }
    if ( a7 )
    {
      if ( v32 )
        *(_QWORD *)(a7 + 16) = v24;
    }
    result = v42[4 * v34 - 4] + v35;
    v35 += v42[4 * v34 - 4];
    v12 = 0;
    v32 = 0;
  }
  while ( v14 );
  return result;
}
