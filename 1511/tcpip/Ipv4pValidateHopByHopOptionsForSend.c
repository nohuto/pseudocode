/*
 * XREFs of Ipv4pValidateHopByHopOptionsForSend @ 0x1C01720C0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pMapOptionsToBits @ 0x1C0171F8C (Ipv4pMapOptionsToBits.c)
 */

__int64 __fastcall Ipv4pValidateHopByHopOptionsForSend(
        unsigned __int8 *a1,
        unsigned int a2,
        _WORD *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int v7; // r10d
  int v9; // esi
  __int16 v10; // bx
  __int64 v12; // r8
  unsigned __int8 v13; // al
  unsigned __int8 *v14; // rdi
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  unsigned int v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // eax
  int v24; // eax
  int v25; // r10d
  __int64 v26; // r11

  v7 = a2;
  v9 = 0;
  v10 = a2;
  *a5 = 0;
  *a3 = 0;
  *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a2 - 2 > 0x26 )
    return 3221225485LL;
  v12 = 1LL;
  while ( 1 )
  {
    v13 = *a1;
    if ( *a1 != (_BYTE)v12 )
      break;
    a1 += v12;
    --v7;
LABEL_46:
    if ( !v7 )
      goto LABEL_49;
  }
  if ( v13 )
  {
    if ( v7 < 2 )
      return 3221225485LL;
    v14 = a1 + 1;
    v15 = a1[1];
    if ( v7 < v15 )
      return 3221225485LL;
    if ( v13 == 7 )
    {
      if ( v15 < 3 )
        return 3221225485LL;
      v22 = v15 - 3;
      if ( v22 < 4 )
        return 3221225485LL;
      if ( (v22 & 3) != 0 )
        return 3221225485LL;
      v23 = a1[2];
      if ( v23 < 4 || (v23 & 3) != 0 || v22 < v23 - 4 )
        return 3221225485LL;
      goto LABEL_44;
    }
    if ( v13 == 68 )
    {
      if ( v15 < 4 )
        return 3221225485LL;
      if ( (((a1[3] & 0xF) - (_BYTE)v12) & 0xFD) != 0 )
      {
        if ( (a1[3] & 0xF) != 0 )
          return 3221225485LL;
        v19 = 4;
      }
      else
      {
        v19 = 8;
      }
      v20 = v15 - 4;
      if ( v15 - 4 < v19 )
        return 3221225485LL;
      if ( v20 % v19 )
        return 3221225485LL;
      v21 = a1[2];
      if ( v21 < 5 || (v21 - 5) % v19 || v20 < v21 - 5 )
        return 3221225485LL;
      goto LABEL_44;
    }
    if ( v13 != 131 )
    {
      if ( v13 != 137 )
      {
        if ( v13 != 148 || (_BYTE)v15 != 4 )
          return 3221225485LL;
LABEL_44:
        v24 = Ipv4pMapOptionsToBits(*a1);
        if ( (v24 & v9) != 0 )
          return 3221225485LL;
        v9 |= v24;
        a1 = (unsigned __int8 *)(*v14 + v26);
        v7 = v25 - *v14;
        goto LABEL_46;
      }
      *a5 = v12;
    }
    if ( (v9 & 0x48) != 0 )
      return 3221225485LL;
    v16 = *v14;
    if ( v16 < 3 )
      return 3221225485LL;
    v17 = v16 - 3;
    if ( v17 < 4 )
      return 3221225485LL;
    if ( (v17 & 3) != 0 )
      return 3221225485LL;
    v18 = a1[2];
    if ( v18 < 4 || (v18 & 3) != 0 || v17 < v18 - 4 )
      return 3221225485LL;
    if ( v17 > v18 - 4 )
      *a3 = v10 + v18 - v7 - v12;
    goto LABEL_44;
  }
  LOWORD(v7) = v7 - 1;
LABEL_49:
  *a4 = v10 - v7;
  return 0LL;
}
