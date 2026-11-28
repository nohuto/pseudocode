/*
 * XREFs of EQoSCompareUrlPolicyPriority @ 0x1C0151758
 * Callers:
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C020A0DC (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPrefixLengthFromAddrInfo @ 0x1C015289C (EQoSPrefixLengthFromAddrInfo.c)
 *     EQoSCompareProfilePriorities @ 0x1C0158ACC (EQoSCompareProfilePriorities.c)
 */

__int64 __fastcall EQoSCompareUrlPolicyPriority(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ecx
  __int64 v5; // r8
  unsigned int v8; // r9d
  unsigned int v9; // edx
  __int16 v10; // r11
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // cx
  __int64 v15; // r10
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // eax
  __int64 v20; // r10
  unsigned int v21; // r11d

  v4 = 1;
  v5 = *(unsigned __int16 *)(a2 + 16);
  if ( (v5 & 1) != 0 && (*(_BYTE *)(a3 + 16) & 1) == 0 )
    return 0LL;
  if ( (v5 & 1) == 0 && (*(_BYTE *)(a3 + 16) & 1) != 0 )
    return 2LL;
  v8 = 2;
  if ( (v5 & 0xE) != 0 )
  {
    if ( (v5 & 4) != 0 )
      v9 = 2;
    else
      v9 = 4 - ((v5 & 2) != 0);
  }
  else
  {
    v9 = 1;
  }
  v10 = *(_WORD *)(a3 + 16);
  if ( (v10 & 0xE) != 0 )
  {
    if ( (v10 & 4) != 0 )
      v4 = 2;
    else
      v4 = 4 - ((v10 & 2) != 0);
  }
  if ( v9 < v4 )
    return 0LL;
  if ( v9 > v4 )
    return v8;
  if ( (((unsigned __int8)v5 | (unsigned __int8)v10) & 6) == 0 )
  {
    v11 = *(_WORD *)(a2 + 20);
    v12 = *(_WORD *)(a3 + 20);
    if ( v11 > v12 )
      return 0LL;
    if ( v11 < v12 )
      return v8;
  }
  if ( (*(_WORD *)(a3 + 16) & 0x10) != 0 && (v5 & 0x10) == 0 )
    return 0LL;
  if ( (*(_WORD *)(a3 + 16) & 0x10) == 0 && (v5 & 0x10) != 0 )
    return v8;
  v13 = *(_WORD *)(a2 + 22);
  v14 = *(_WORD *)(a3 + 22);
  if ( v13 > v14 )
    return 0LL;
  if ( v13 < v14 )
    return v8;
  if ( (*(_WORD *)(a3 + 16) & 0x20) != 0 && (v5 & 0x20) == 0 )
    return 0LL;
  if ( (*(_WORD *)(a3 + 16) & 0x20) == 0 && (v5 & 0x20) != 0 )
    return v8;
  EQoSPrefixLengthFromAddrInfo(a2 + 56, 5LL, v5, 2LL);
  v19 = EQoSPrefixLengthFromAddrInfo(v15 + 56, v16, v17, v18);
  if ( v21 > v19 )
    return 0LL;
  if ( v21 < v19 )
    return v8;
  return EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 88), *(_QWORD *)(v20 + 88));
}
