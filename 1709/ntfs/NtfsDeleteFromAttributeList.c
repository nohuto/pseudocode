/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x1C016F1A8
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qqxDDD @ 0x1C003CCC4 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  int v7; // r9d
  int v8; // r15d
  int v9; // r11d
  __int64 v10; // rcx
  unsigned __int16 v11; // r8
  unsigned int v12; // r9d
  unsigned int v13; // edx
  unsigned int v14; // r9d
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-E8h]
  __int64 v20; // [rsp+38h] [rbp-E0h]
  __int64 v21; // [rsp+40h] [rbp-D8h]
  __int64 v22[15]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v23[6]; // [rsp+CAh] [rbp-4Eh] BYREF

  v6 = *(_QWORD *)(a3 + 8);
  memset(v22, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211075, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4900033883LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211075LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211075LL);
  }
  v8 = *(_DWORD *)(v22[0] + 4);
  v9 = *(_DWORD *)(a1 + 12);
  if ( (v9 & 0x2000000) == 0 )
  {
    v10 = *(_QWORD *)(a3 + 56);
    if ( *(_DWORD *)v10 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211102, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1860003389ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211102LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211102LL);
    }
    if ( !*(_BYTE *)(v10 + 6) )
    {
      v11 = 0;
      *(_WORD *)&v23[4] = 0;
      *(_DWORD *)v23 = (unsigned __int16)LastCompactedSizeSignature;
      if ( *(_BYTE *)(v22[0] + 8) )
        v12 = *(_DWORD *)(v22[0] + 56);
      else
        v12 = *(_DWORD *)(v22[0] + 16);
      if ( *(_WORD *)(v10 + 26) == LastCompactedSizeSignature )
      {
        v13 = *(_DWORD *)(v10 + 28);
        if ( v13 <= v12 )
        {
          v14 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
          if ( v13 > v14 )
          {
            *(_DWORD *)&v23[2] = v13 - v14;
            v11 = (v13 - v14) >> 16;
          }
        }
      }
      v15 = *(_DWORD *)(v10 + 26) - *(_DWORD *)v23;
      if ( !v15 )
        v15 = *(unsigned __int16 *)(v10 + 30) - v11;
      if ( v15 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v9 & 0x100000) == 0 )
        {
          LODWORD(v21) = *(_DWORD *)&v23[2];
          LODWORD(v20) = *(_DWORD *)(v10 + 28);
          LODWORD(v19) = *(unsigned __int16 *)(v10 + 26);
          WPP_SF_qqxDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            *(unsigned __int16 *)(v10 + 26),
            *(_QWORD *)(a2 + 88),
            a1,
            *(_QWORD *)(a2 + 8),
            v19,
            v20,
            v21);
        }
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x1Au, v23, 6u, 0, 1, 0, 1, v22);
      }
    }
  }
  v16 = *(_QWORD *)(a3 + 32);
  v17 = *(unsigned __int16 *)(v16 + 4);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    v16 - *(_DWORD *)(a3 + 56),
    (char *)(v16 + v17),
    *(_DWORD *)(a3 + 64) - (v16 + v17),
    1u,
    1,
    0,
    1,
    v22);
  if ( !*(_QWORD *)(v6 + 32) )
    *(_QWORD *)a3 += *(_DWORD *)(v22[0] + 4) - v8;
  *(_QWORD *)(a3 + 64) += -(int)v17;
  NtfsCleanupAttributeContext(v18, v22);
}
