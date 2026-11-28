/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x1C011AF48
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qqxDDD @ 0x1C0038EB0 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  __int64 v20; // [rsp+30h] [rbp-E8h]
  char v21[8]; // [rsp+38h] [rbp-E0h]
  size_t v22; // [rsp+40h] [rbp-D8h]
  __int64 v23; // [rsp+40h] [rbp-D8h]
  __int64 v24[15]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v25[6]; // [rsp+DAh] [rbp-3Eh] BYREF

  v6 = *(_QWORD *)(a3 + 8);
  memset(v24, 0, 0x58uLL);
  LODWORD(v22) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v22, (__int64)v24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 211006, v7, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x490003383ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211006LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211006LL);
  }
  v8 = *(_DWORD *)(v24[0] + 4);
  v9 = *(_DWORD *)(a1 + 12);
  if ( (v9 & 0x2000000) == 0 )
  {
    v10 = *(_QWORD *)(a3 + 56);
    if ( *(_DWORD *)v10 != 16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 211033, v7, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033859LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211033LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211033LL);
    }
    if ( !*(_BYTE *)(v10 + 6) )
    {
      v11 = 0;
      *(_WORD *)&v25[4] = 0;
      *(_DWORD *)v25 = (unsigned __int16)LastCompactedSizeSignature;
      if ( *(_BYTE *)(v24[0] + 8) )
        v12 = *(_DWORD *)(v24[0] + 56);
      else
        v12 = *(_DWORD *)(v24[0] + 16);
      if ( *(_WORD *)(v10 + 26) == LastCompactedSizeSignature )
      {
        v13 = *(_DWORD *)(v10 + 28);
        if ( v13 <= v12 )
        {
          v14 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
          if ( v13 > v14 )
          {
            *(_DWORD *)&v25[2] = v13 - v14;
            v11 = (v13 - v14) >> 16;
          }
        }
      }
      v15 = *(_DWORD *)(v10 + 26) - *(_DWORD *)v25;
      if ( !v15 )
        v15 = *(unsigned __int16 *)(v10 + 30) - v11;
      if ( v15 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v9 & 0x100000) == 0 )
        {
          LODWORD(v23) = *(_DWORD *)&v25[2];
          *(_DWORD *)v21 = *(_DWORD *)(v10 + 28);
          LODWORD(v20) = *(unsigned __int16 *)(v10 + 26);
          WPP_SF_qqxDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            *(unsigned __int16 *)(v10 + 26),
            *(_QWORD *)(a2 + 88),
            a1,
            *(_QWORD *)(a2 + 8),
            v20,
            *(_QWORD *)v21,
            v23);
        }
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, v25, Length, 0, 1, 0, 1, v24);
      }
    }
  }
  v16 = *(_QWORD *)(a3 + 32);
  v17 = *(unsigned __int16 *)(v16 + 4);
  LODWORD(Length) = *(_DWORD *)(a3 + 64) - (v16 + v17);
  NtfsChangeAttributeValue(a1, a2, v16 - *(_DWORD *)(a3 + 56), (void *)(v16 + v17), Length, 1, 1, 0, 1, v24);
  if ( !*(_QWORD *)(v6 + 32) )
    *(_QWORD *)a3 += *(_DWORD *)(v24[0] + 4) - v8;
  *(_QWORD *)(a3 + 64) += -(int)v17;
  NtfsCleanupAttributeContext(v18, v24);
}
