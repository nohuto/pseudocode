/*
 * XREFs of NtfsSetBitmapBits @ 0x1C01A0480
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1C00E7194 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01A0880 (NtfsSetBitmapBitsFromScb.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rcx
  __int64 i; // rbx
  unsigned int v12; // eax
  __int64 v13; // r9
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rcx
  unsigned __int16 v17; // dx
  char v18; // di
  int v19; // ebx
  unsigned int v20; // eax
  size_t Size; // [rsp+38h] [rbp-E0h]
  __int64 v22; // [rsp+50h] [rbp-C8h] BYREF
  const void *v23; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-B8h]
  __int64 v25; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v27[14]; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v28; // [rsp+128h] [rbp+10h] BYREF

  memset(v27, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v25, (PVOID *)&v26, &v22);
  v27[2] = v25;
  v27[1] = v26;
  v27[5] = 0LL;
  v27[6] = 0LL;
  for ( i = v22; *(_DWORD *)i != -1; v22 = i )
  {
    v27[0] = i;
    if ( *(_BYTE *)(i + 8) )
    {
      LOWORD(v23) = 2 * *(unsigned __int8 *)(i + 9);
      WORD1(v23) = (_WORD)v23;
      v24 = i + *(unsigned __int16 *)(i + 10);
      v12 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)i, &v23, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, v12, i, a3, a4, a5, a6);
    }
    if ( *(_DWORD *)i == 32 )
      goto LABEL_8;
    i += *(unsigned int *)(i + 4);
  }
  if ( *(_DWORD *)i != 32 )
    goto LABEL_32;
LABEL_8:
  v27[6] = i;
  NtfsMapAttributeValue(a1, a2, &v27[7], &v28, &v27[5], (int **)v27);
  v14 = v27[7];
  v27[4] = v27[7];
  v15 = v27[7] + (unsigned int)v28;
  v27[8] = v15;
  v27[12] = v15;
  while ( 1 )
  {
    v28 = v14;
    if ( v14 >= v15 )
      break;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails) )
    {
      if ( (unsigned int)(v15 - v14) < 0x1A )
        goto LABEL_22;
      v16 = *(unsigned __int16 *)(v14 + 4);
      if ( v16 != ((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        || (unsigned __int16)v16 < 0x1Au
        || *(_BYTE *)(v14 + 7) != 26
        || ((2LL * *(unsigned __int8 *)(v14 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v16 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      v17 = *(_WORD *)(v14 + 4);
      if ( v17 < 0x1Au || *(_BYTE *)(v14 + 7) != 26 || 2 * (unsigned __int64)*(unsigned __int8 *)(v14 + 6) + 26 > v17 )
        goto LABEL_22;
    }
    v14 += *(unsigned __int16 *)(v14 + 4);
  }
  if ( v14 != v15 )
  {
LABEL_22:
    NtfsAttachCorruption_BadFRS(a1, 2u, 1223299, v13, (_DWORD *)(a2 + 8), a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2160012AA83LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1223299LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1223299LL);
  }
  if ( *(_BYTE *)(i + 8) )
  {
    v27[9] = v27[5];
    v27[5] = v27[2];
    v27[2] = 0LL;
  }
  do
  {
    LODWORD(Size) = 0;
    v18 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v27);
    if ( v18 )
    {
      v19 = v27[0];
      v22 = v27[0];
      if ( *(_BYTE *)(v27[0] + 8) )
      {
        v10 = v27[4];
        if ( !*(_QWORD *)(v27[4] + 8) )
        {
          LOWORD(v23) = 2 * *(unsigned __int8 *)(v27[0] + 9);
          WORD1(v23) = (_WORD)v23;
          v24 = v27[0] + *(unsigned __int16 *)(v27[0] + 10);
          v20 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)v27[0], &v23, 0, 0LL, 0LL);
          NtfsSetBitmapBitsFromScb(a1, v20, v19, a3, a4, a5, a6);
        }
      }
    }
  }
  while ( v18 );
LABEL_32:
  NtfsCleanupAttributeContext(v10, v27);
}
