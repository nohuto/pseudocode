/*
 * XREFs of Ipv4pValidateHopByHopOptionsForSend @ 0x1C0184BE0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pMapOptionsToBits @ 0x1C0184AA0 (Ipv4pMapOptionsToBits.c)
 */

__int64 __fastcall Ipv4pValidateHopByHopOptionsForSend(
        unsigned __int8 *a1,
        unsigned int a2,
        _WORD *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int v7; // r10d
  unsigned __int8 *v8; // r11
  int v9; // edi
  __int16 v10; // bx
  __int64 v12; // r8
  unsigned __int8 v13; // al
  __int64 v14; // rax
  unsigned int v15; // edx
  unsigned __int8 v16; // al
  unsigned int v17; // ecx
  unsigned __int8 v18; // dl
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned __int8 v22; // al
  unsigned int v23; // edx
  unsigned __int8 v24; // al
  int v25; // eax
  int v26; // r10d

  v7 = a2;
  v8 = a1;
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
    v13 = *v8;
    if ( *v8 != (_BYTE)v12 )
      break;
    --v7;
    v14 = v12;
LABEL_46:
    v8 += v14;
    if ( !v7 )
      goto LABEL_49;
  }
  if ( v13 )
  {
    if ( v7 < 2 )
      return 3221225485LL;
    v15 = v8[1];
    if ( v7 < v15 )
      return 3221225485LL;
    if ( v13 == 7 )
    {
      if ( (unsigned __int8)v15 < 3u )
        return 3221225485LL;
      v23 = v15 - 3;
      if ( v23 < 4 )
        return 3221225485LL;
      if ( (v23 & 3) != 0 )
        return 3221225485LL;
      v24 = v8[2];
      if ( v24 < 4u || (v24 & 3) != 0 || v23 < (unsigned int)v24 - 4 )
        return 3221225485LL;
      goto LABEL_44;
    }
    if ( v13 == 68 )
    {
      if ( (unsigned __int8)v15 < 4u )
        return 3221225485LL;
      if ( (((v8[3] & 0xF) - (_BYTE)v12) & 0xFD) != 0 )
      {
        if ( (v8[3] & 0xF) != 0 )
          return 3221225485LL;
        v20 = 4;
      }
      else
      {
        v20 = 8;
      }
      v21 = v15 - 4;
      if ( v15 - 4 < v20 )
        return 3221225485LL;
      if ( v21 % v20 )
        return 3221225485LL;
      v22 = v8[2];
      if ( v22 < 5u || ((unsigned int)v22 - 5) % v20 || v21 < (unsigned int)v22 - 5 )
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
        v25 = Ipv4pMapOptionsToBits(*v8);
        if ( (v25 & v9) != 0 )
          return 3221225485LL;
        v9 |= v25;
        v14 = v8[1];
        v7 = v26 - v14;
        goto LABEL_46;
      }
      *a5 = v12;
    }
    if ( (v9 & 0x48) != 0 )
      return 3221225485LL;
    v16 = v8[1];
    if ( v16 < 3u )
      return 3221225485LL;
    v17 = v16 - 3;
    if ( v17 < 4 )
      return 3221225485LL;
    if ( (v17 & 3) != 0 )
      return 3221225485LL;
    v18 = v8[2];
    if ( v18 < 4u )
      return 3221225485LL;
    if ( (v18 & 3) != 0 )
      return 3221225485LL;
    v19 = v18 - 4;
    if ( v17 < v19 )
      return 3221225485LL;
    if ( v17 > v19 )
      *a3 = v10 + v18 - (_WORD)v7 - v12;
    goto LABEL_44;
  }
  LOWORD(v7) = v7 - 1;
LABEL_49:
  *a4 = v10 - v7;
  return 0LL;
}
