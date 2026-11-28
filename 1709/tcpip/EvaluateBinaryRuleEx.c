/*
 * XREFs of EvaluateBinaryRuleEx @ 0x1C01B0A0C
 * Callers:
 *     TraceFilterEngineAllowedByRuleEx2 @ 0x1C01B0C58 (TraceFilterEngineAllowedByRuleEx2.c)
 * Callees:
 *     EvaluateListRule @ 0x1C01B0B70 (EvaluateListRule.c)
 *     EvaluateMaskRule @ 0x1C01B0C00 (EvaluateMaskRule.c)
 */

char __fastcall EvaluateBinaryRuleEx(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  char v3; // si
  char v4; // bl
  unsigned int v8; // edx
  char v9; // al
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  unsigned __int64 v12; // rdx
  __int64 v13; // rdx

  v3 = *(_BYTE *)(a1 + 1);
  v4 = 0;
  if ( v3 == 3 )
    goto LABEL_28;
  switch ( *(_BYTE *)(a1 + 1) )
  {
    case 4:
      goto LABEL_25;
    case 5:
      goto LABEL_22;
    case 6:
      goto LABEL_10;
  }
  switch ( *(unsigned __int8 *)(a1 + 1) )
  {
    case 0x83u:
LABEL_28:
      if ( *(unsigned __int16 *)(a1 + 2) != a3 )
        return v4;
      v9 = RtlCompareMemory((const void *)(a1 + 4), a2, *(unsigned __int16 *)(a1 + 2)) == *(unsigned __int16 *)(a1 + 2);
      if ( *(_BYTE *)(a1 + 1) != 3 )
        return v9 ^ 1;
      return v9;
    case 0x84u:
LABEL_25:
      v13 = *(unsigned __int16 *)(a1 + 2);
      if ( (_DWORD)v13 != a3 )
        return v4;
      v9 = EvaluateMaskRule(a1 + 4, v13, a2, a3);
      if ( v3 != 4 )
        return v9 == 0;
      return v9;
    case 0x85u:
LABEL_22:
      v12 = *(unsigned __int16 *)(a1 + 2);
      if ( v12 < (unsigned __int64)a3 + 2 )
        return v4;
      v9 = EvaluateListRule(*(unsigned __int16 *)(a1 + 4), a1 + 6, (unsigned int)(v12 - 2), a2, a3);
      if ( *(_BYTE *)(a1 + 1) != 5 )
        return v9 == 0;
      return v9;
    case 0x86u:
LABEL_10:
      if ( *(_WORD *)(a1 + 2) != 8 )
        return v4;
      v8 = *(_DWORD *)(a1 + 4);
      v9 = 0;
      v10 = *(_DWORD *)(a1 + 8);
      if ( a3 <= 4 )
      {
        switch ( a3 )
        {
          case 4u:
            v11 = *(_DWORD *)a2;
            break;
          case 2u:
            v11 = *a2;
            break;
          case 1u:
            v11 = *(unsigned __int8 *)a2;
            break;
          default:
            goto LABEL_20;
        }
        if ( v8 <= v11 )
          v9 = v11 <= v10;
      }
LABEL_20:
      if ( v3 == 6 )
        return v9;
      return v9 ^ 1;
  }
  return 1;
}
