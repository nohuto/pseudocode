/*
 * XREFs of _Dint @ 0x180120C10
 * Callers:
 *     _Xp_addh @ 0x18011F418 (_Xp_addh.c)
 *     _Xp_mulh @ 0x18011F88C (_Xp_mulh.c)
 *     _Xp_setw @ 0x18011FB9C (_Xp_setw.c)
 *     _LDint @ 0x180120DCC (_LDint.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall Dint(long double *px, __int16 xexp)
{
  unsigned __int16 v3; // cx
  __int16 v4; // r9
  __int16 result; // ax
  __int16 v6; // r10
  __int64 v7; // rax
  __int16 v8; // r10
  unsigned __int16 v9; // r9
  unsigned __int64 v10; // rcx
  __int16 v11; // r9

  v3 = *((_WORD *)px + 3);
  v4 = (v3 >> 4) & 0x7FF;
  if ( v4 != 2047 )
  {
    if ( (v3 & 0x7FFF) == 0 && !*((_WORD *)px + 2) && !*((_WORD *)px + 1) && !*(_WORD *)px )
      return 0;
    v6 = 1075 - v4 - xexp;
    if ( v6 <= 0 )
      return 0;
    if ( v6 >= 53 )
    {
      *(_DWORD *)((char *)px + 2) = 0;
      *(_WORD *)px = 0;
      *((_WORD *)px + 3) = v3 & 0x8000;
      return -1;
    }
    v7 = v6 & 0xF;
    v8 = v6 >> 4;
    v9 = mask_0[v7];
    v10 = sub_0[v8];
    LOWORD(v7) = *((_WORD *)px + v10);
    v11 = v7 & v9;
    *((_WORD *)px + v10) = v11 ^ v7;
    if ( v8 != 1 )
    {
      if ( v8 != 2 )
      {
        if ( v8 != 3 )
          return -(v11 != 0);
        v11 |= *((_WORD *)px + 2);
        *((_WORD *)px + 2) = 0;
      }
      v11 |= *((_WORD *)px + 1);
      *((_WORD *)px + 1) = 0;
    }
    v11 |= *(_WORD *)px;
    *(_WORD *)px = 0;
    return -(v11 != 0);
  }
  if ( (v3 & 0xF) != 0 )
    return 2;
  if ( *((_WORD *)px + 2) )
    return 2;
  if ( *((_WORD *)px + 1) )
    return 2;
  result = 1;
  if ( *(_WORD *)px )
    return 2;
  return result;
}
