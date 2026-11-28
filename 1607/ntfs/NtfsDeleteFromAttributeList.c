/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x1C01198C8
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     WPP_SF_qqxDDD @ 0x1C0035450 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r12
  int v7; // r9d
  __int64 v8; // r13
  int v9; // r15d
  BOOL v10; // eax
  int v11; // r9d
  unsigned __int64 v12; // rcx
  __int16 v13; // r8
  unsigned int v14; // r9d
  unsigned int v15; // edx
  unsigned int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  __int64 v21; // [rsp+30h] [rbp-F8h]
  void *v22; // [rsp+38h] [rbp-F0h]
  size_t v23; // [rsp+40h] [rbp-E8h]
  size_t v24; // [rsp+40h] [rbp-E8h]
  __int64 v25[15]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v26[6]; // [rsp+DAh] [rbp-4Eh] BYREF

  v6 = a3[1];
  memset(v25, 0, 0x58uLL);
  LODWORD(v23) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, v23, (__int64)v25) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 211090, v7, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4900033892LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211090LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211090LL);
  }
  v8 = v25[0];
  v9 = *(_DWORD *)(v25[0] + 4);
  if ( (*(_DWORD *)(a1 + 12) & 0x2000000) == 0 )
  {
    v10 = EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails);
    v12 = a3[7];
    if ( v10 )
    {
      if ( v12 >= a3[8] || *(_DWORD *)v12 != 16 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 211120, v11, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x186000338B0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211120LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211120LL);
      }
    }
    else if ( *(_DWORD *)v12 != 16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 211136, v11, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x186000338C0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211136LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211136LL);
    }
    if ( !*(_BYTE *)(v12 + 6) )
    {
      if ( *(_WORD *)(v12 + 4) < 0x20u )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 211162, v11, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28E000338DALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211162LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211162LL);
      }
      v13 = 0;
      *(_WORD *)&v26[4] = 0;
      *(_DWORD *)v26 = (unsigned __int16)LastCompactedSizeSignature;
      if ( *(_BYTE *)(v8 + 8) )
        v14 = *(_DWORD *)(v8 + 56);
      else
        v14 = *(_DWORD *)(v8 + 16);
      if ( *(_WORD *)(v12 + 26) == LastCompactedSizeSignature )
      {
        v15 = *(_DWORD *)(v12 + 28);
        if ( v15 <= v14 )
        {
          v16 = *(unsigned __int16 *)(a3[4] + 4LL);
          if ( v15 > v16 )
          {
            *(_DWORD *)&v26[2] = v15 - v16;
            v13 = (v15 - v16) >> 16;
          }
        }
      }
      if ( *(_DWORD *)(v12 + 26) != *(_DWORD *)v26 || *(_WORD *)(v12 + 30) != v13 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v24) = *(_DWORD *)&v26[2];
          LODWORD(v22) = *(_DWORD *)(v12 + 28);
          LODWORD(v21) = *(unsigned __int16 *)(v12 + 26);
          WPP_SF_qqxDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            *(unsigned __int16 *)(v12 + 26),
            *(_QWORD *)(a2 + 88),
            a1,
            *(_QWORD *)(a2 + 8),
            v21,
            v22,
            v24);
        }
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, v26, Length, 0, 1, 0, 1, v25);
      }
    }
  }
  v17 = a3[4];
  v18 = *(unsigned __int16 *)(v17 + 4);
  LODWORD(Length) = *((_DWORD *)a3 + 16) - (v17 + v18);
  NtfsChangeAttributeValue(a1, a2, v17 - *((_DWORD *)a3 + 14), (void *)(v17 + v18), Length, 1, 1, 0, 1, v25);
  if ( !*(_QWORD *)(v6 + 32) )
    *a3 += *(_DWORD *)(v25[0] + 4) - v9;
  a3[8] += -(int)v18;
  NtfsCleanupAttributeContext(v19, v25);
}
