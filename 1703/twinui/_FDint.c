/*
 * XREFs of _FDint @ 0x1801208AC
 * Callers:
 *     _FXp_addh @ 0x18011E7D4 (_FXp_addh.c)
 *     _FXp_mulh @ 0x18011EC34 (_FXp_mulh.c)
 *     _FXp_setw @ 0x18011EF9C (_FXp_setw.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall FDint(float *px, __int16 xexp)
{
  unsigned __int16 v3; // cx
  __int16 v4; // r10
  __int16 result; // ax
  __int16 v6; // r9
  __int64 v7; // rax
  __int16 v8; // r9
  unsigned __int16 v9; // r10
  unsigned __int64 v10; // rcx
  __int16 v11; // r10

  v3 = *((_WORD *)px + 1);
  v4 = (unsigned __int8)(v3 >> 7);
  if ( v4 == 255 )
  {
    if ( (v3 & 0x7F) != 0 )
      return 2;
    result = 1;
    if ( *(_WORD *)px )
      return 2;
  }
  else if ( ((v3 & 0x7FFF) != 0 || *(_WORD *)px) && (v6 = 150 - v4 - xexp, v6 > 0) )
  {
    if ( v6 < 24 )
    {
      v7 = v6 & 0xF;
      v8 = v6 >> 4;
      v9 = mask[v7];
      v10 = sub[v8];
      LOWORD(v7) = *((_WORD *)px + v10);
      v11 = v7 & v9;
      *((_WORD *)px + v10) = v11 ^ v7;
      if ( v8 > 0 )
      {
        v11 |= *(_WORD *)px;
        *(_WORD *)px = 0;
      }
      return -(v11 != 0);
    }
    else
    {
      *(_WORD *)px = 0;
      *((_WORD *)px + 1) = v3 & 0x8000;
      return -1;
    }
  }
  else
  {
    return 0;
  }
  return result;
}
