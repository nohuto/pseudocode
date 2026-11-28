/*
 * XREFs of _Dscale @ 0x18011F194
 * Callers:
 *     _Stodx @ 0x18011D0A4 (_Stodx.c)
 *     _Xp_addh @ 0x18011F418 (_Xp_addh.c)
 *     _Xp_mulh @ 0x18011F88C (_Xp_mulh.c)
 *     _Xp_setw @ 0x18011FB9C (_Xp_setw.c)
 *     _LDscale @ 0x18011FE00 (_LDscale.c)
 * Callees:
 *     _Dnorm @ 0x180120A10 (_Dnorm.c)
 */

__int64 __fastcall Dscale(long double *px, int lexp)
{
  __int16 v4; // cx
  long double Double; // xmm0_8
  int v8; // r11d
  __int16 v9; // bp
  __int16 v10; // cx
  unsigned __int16 v11; // si
  __int16 v12; // dx
  __int16 v13; // r9
  __int16 v14; // cx
  __int64 v15; // r8
  __int16 v16; // r11
  __int16 v17; // dx
  unsigned __int16 v18; // r8
  unsigned __int16 v19; // dx
  __int16 v20; // ax
  bool v21; // zf

  v4 = (*((_WORD *)px + 3) >> 4) & 0x7FF;
  if ( v4 == 2047 )
  {
    if ( (*((_BYTE *)px + 6) & 0xF) != 0 || *((_WORD *)px + 2) || *((_WORD *)px + 1) || *(_WORD *)px )
      return 2;
    else
      return 1;
  }
  if ( !v4 )
  {
    v4 = Dnorm((_Dval *)px);
    if ( v4 > 0 )
      return 0LL;
  }
  if ( lexp <= 0 || 2047 - v4 > lexp )
  {
    if ( -v4 < lexp )
    {
      *((_WORD *)px + 3) &= 0x800Fu;
      *((_WORD *)px + 3) |= 16 * (v4 + lexp);
      return 0xFFFFFFFFLL;
    }
    v8 = v4 + lexp - 1;
    v9 = *((_WORD *)px + 3) & 0x8000;
    v10 = *((_WORD *)px + 3) & 0xF | 0x10;
    *((_WORD *)px + 3) = v10;
    if ( (unsigned int)(v8 + 53) > 0x34 )
    {
      *((_WORD *)px + 3) = v9;
      *(_DWORD *)((char *)px + 2) = 0;
      *(_WORD *)px = 0;
    }
    else
    {
      v11 = 0;
      if ( (__int16)v8 <= -16 )
      {
        v12 = *((_WORD *)px + 1);
        v13 = v10;
        v14 = *((_WORD *)px + 2);
        v15 = (unsigned __int16)(((unsigned __int16)(-16 - v8) >> 4) + 1);
        LOWORD(v8) = 16 * v15 + v8;
        do
        {
          v11 = *(_WORD *)px | (v11 != 0);
          *(_WORD *)px = v12;
          v12 = v14;
          v14 = v13;
          v13 = 0;
          --v15;
        }
        while ( v15 );
        *((_WORD *)px + 3) = 0;
        *((_WORD *)px + 2) = v14;
        *((_WORD *)px + 1) = v12;
      }
      v16 = -(__int16)v8;
      if ( v16 )
      {
        v11 = (v11 != 0) | (unsigned __int16)(*(_WORD *)px << (16 - v16));
        v17 = *((_WORD *)px + 1) >> v16;
        *(_WORD *)px = (*((_WORD *)px + 1) << (16 - v16)) | (*(_WORD *)px >> v16);
        v18 = *((_WORD *)px + 2);
        *((_WORD *)px + 1) = (v18 << (16 - v16)) | v17;
        v19 = *((_WORD *)px + 3);
        *((_WORD *)px + 3) = v19 >> v16;
        *((_WORD *)px + 2) = (v19 << (16 - v16)) | (v18 >> v16);
      }
      *((_WORD *)px + 3) |= v9;
      v20 = *((_WORD *)px + 3);
      if ( v11 > 0x8000u || v11 == 0x8000 && (*(_BYTE *)px & 1) != 0 )
      {
        v21 = (*(_WORD *)px)++ == 0xFFFF;
        if ( v21 )
        {
          v21 = (*((_WORD *)px + 1))++ == 0xFFFF;
          if ( v21 )
          {
            v21 = (*((_WORD *)px + 2))++ == 0xFFFF;
            if ( v21 )
            {
              *((_WORD *)px + 3) = v20 + 1;
              return 0xFFFFFFFFLL;
            }
          }
        }
      }
      if ( v20 != v9 || *((_WORD *)px + 2) || *((_WORD *)px + 1) || *(_WORD *)px )
        return 0xFFFFFFFFLL;
    }
    return 0LL;
  }
  Double = Inf._Double;
  if ( *((__int16 *)px + 3) < 0 )
    *(_QWORD *)&Double = *(_QWORD *)&Inf._Double ^ _xmm;
  *px = Double;
  return 1LL;
}
