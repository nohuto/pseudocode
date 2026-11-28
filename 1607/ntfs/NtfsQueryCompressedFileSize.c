/*
 * XREFs of NtfsQueryCompressedFileSize @ 0x1C0115210
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfCheckForDefaultReader @ 0x1C004DA00 (TxfCheckForDefaultReader.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryCompressedFileSize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v8; // r13
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rcx
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // rax
  __int16 v14; // ax
  char v15; // dl
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  size_t v21; // [rsp+40h] [rbp-B8h]
  bool v22; // [rsp+54h] [rbp-A4h]
  __int64 v23; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v24[19]; // [rsp+60h] [rbp-98h] BYREF

  v8 = 0;
  v22 = 0;
  v9 = a4;
  v10 = 0LL;
  v23 = 0LL;
  if ( *a6 < 0x10u )
  {
    *a6 = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0x80000005, 987668LL);
    NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 987668LL);
  }
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *a6 -= 16;
  v11 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL);
  if ( v11 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
    v8 = 1;
    if ( a3 )
    {
      v16 = *(_QWORD *)(a3 + 80);
      if ( v16 && *(_DWORD *)(v16 + 36) )
      {
        v10 = *(_QWORD *)(v16 + 8);
        v23 = v10;
      }
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, &v23);
      v10 = v23;
      v22 = v23 != 0;
    }
    if ( !v10 )
    {
LABEL_4:
      if ( (unsigned __int16)(*(_WORD *)a4 - 1795) <= 1u )
        v12 = NtfsLarge0;
      else
        v12 = *(LARGE_INTEGER *)(a4 + 456);
      *(LARGE_INTEGER *)a5 = v12;
      v13 = *(LARGE_INTEGER *)(a4 + 32);
      if ( *(_QWORD *)a5 <= v13.QuadPart )
        goto LABEL_7;
LABEL_26:
      *(LARGE_INTEGER *)a5 = v13;
      goto LABEL_7;
    }
    if ( *(_QWORD *)(v10 + 112) )
      v9 = *(_QWORD *)(v10 + 112);
  }
  if ( !v10 )
    goto LABEL_4;
  if ( (unsigned __int16)(*(_WORD *)v9 - 1795) <= 1u )
  {
    v13 = NtfsLarge0;
    goto LABEL_26;
  }
  v17 = **(_QWORD **)(v10 + 264);
  *(_QWORD *)a5 = v17;
  v18 = *(_QWORD *)(*(_QWORD *)(v10 + 264) + 8LL);
  if ( v17 > v18 )
    *(_QWORD *)a5 = v18;
LABEL_7:
  *(_WORD *)(a5 + 8) = 0;
  if ( *(_DWORD *)(a4 + 240) == 160 && !*(_DWORD *)(a4 + 672) )
  {
    memset(v24, 0, 0x58uLL);
    LODWORD(v21) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            0x90u,
            (const UNICODE_STRING *)(a4 + 248),
            0LL,
            0,
            0LL,
            v21,
            (__int64)v24) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        987813,
        0,
        *(_QWORD *)(a4 + 168) + 8LL,
        *(_QWORD *)(a4 + 168),
        *(_DWORD *)(a4 + 240),
        *(_WORD *)(a4 + 248) >> 1,
        *(void **)(a4 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x7D000F12A5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 987813LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 987813LL);
    }
    NtfsUpdateIndexScbFromAttribute(a1, a4, v24[0], 0);
    NtfsCleanupAttributeContext(v19, v24);
  }
  v14 = (unsigned __int8)*(_WORD *)(v9 + 444);
  *(_WORD *)(a5 + 8) = v14;
  if ( v14 )
  {
    *(_WORD *)(a5 + 8) = v14 + 1;
    v15 = *(_BYTE *)(*(_QWORD *)(v9 + 176) + 480LL);
    *(_BYTE *)(a5 + 12) = v15;
    if ( *(_DWORD *)(v9 + 240) == 160 )
      *(_BYTE *)(a5 + 10) = v15 + 4;
    else
      *(_BYTE *)(a5 + 10) = v15 + *(_BYTE *)(v9 + 446);
    *(_BYTE *)(a5 + 11) = 12;
  }
  if ( v22 )
  {
    TxfDereferenceTxfVscb(v10);
    v8 = 0;
  }
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 136LL));
  return 0LL;
}
