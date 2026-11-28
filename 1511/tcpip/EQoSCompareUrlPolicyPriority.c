/*
 * XREFs of EQoSCompareUrlPolicyPriority @ 0x1C0147D50
 * Callers:
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C01E3888 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPrefixLengthFromAddrInfo @ 0x1C0148128 (EQoSPrefixLengthFromAddrInfo.c)
 */

__int64 __fastcall EQoSCompareUrlPolicyPriority(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // r10
  unsigned int v5; // ecx
  unsigned int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // cx
  __int64 v15; // r11
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // eax
  unsigned int v20; // r10d
  __int64 v21; // r11

  v3 = *(_WORD *)(a2 + 16);
  v5 = 1;
  if ( (v3 & 1) != 0 && (*(_BYTE *)(a3 + 16) & 1) == 0 )
    return 0LL;
  if ( (v3 & 1) == 0 && (*(_BYTE *)(a3 + 16) & 1) != 0 )
    return 2LL;
  v8 = 2;
  if ( (v3 & 0xE) != 0 )
  {
    if ( (v3 & 4) != 0 )
      v9 = 2LL;
    else
      v9 = 4 - (unsigned int)((v3 & 2) != 0);
  }
  else
  {
    v9 = 1LL;
  }
  v10 = *(unsigned __int16 *)(a3 + 16);
  if ( (v10 & 0xE) != 0 )
  {
    if ( (v10 & 4) != 0 )
      v5 = 2;
    else
      v5 = 4 - ((v10 & 2) != 0);
  }
  if ( (unsigned int)v9 < v5 )
    return 0LL;
  if ( (unsigned int)v9 > v5 )
    return v8;
  if ( (((unsigned __int8)v3 | (unsigned __int8)v10) & 6) == 0 )
  {
    v11 = *(_WORD *)(a2 + 20);
    v12 = *(_WORD *)(a3 + 20);
    if ( v11 > v12 )
      return 0LL;
    if ( v11 < v12 )
      return v8;
  }
  if ( (v10 & 0x10) != 0 && (v3 & 0x10) == 0 )
    return 0LL;
  if ( (v10 & 0x10) == 0 && (v3 & 0x10) != 0 )
    return v8;
  v13 = *(_WORD *)(a2 + 22);
  v14 = *(_WORD *)(a3 + 22);
  if ( v13 > v14 )
    return 0LL;
  if ( v13 < v14 )
    return v8;
  LOBYTE(v9) = 32;
  if ( (v10 & 0x20) != 0 && (v3 & 0x20) == 0 )
    return 0LL;
  if ( (v10 & 0x20) == 0 && (v3 & 0x20) != 0 )
    return v8;
  EQoSPrefixLengthFromAddrInfo(a2 + 56, v10, v9, 2LL);
  v19 = EQoSPrefixLengthFromAddrInfo(v15 + 56, v16, v17, v18);
  if ( v20 > v19 )
    return 0LL;
  if ( v20 < v19 )
    return v8;
  return EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 88), *(_QWORD *)(v21 + 88));
}
