/*
 * XREFs of UrlpLocateAuthorityParts @ 0x1C01F81A0
 * Callers:
 *     RtlCookUrl @ 0x1C01F739C (RtlCookUrl.c)
 *     UrlpFeedAuthority @ 0x1C01F79E4 (UrlpFeedAuthority.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall UrlpLocateAuthorityParts(
        _WORD *a1,
        unsigned __int16 a2,
        _QWORD *a3,
        _WORD *a4,
        _QWORD *a5,
        _WORD *a6,
        _QWORD *a7,
        _WORD *a8,
        _QWORD *a9,
        _WORD *a10,
        _QWORD *a11)
{
  _WORD *v12; // r10
  __int64 v13; // rax
  _WORD *v14; // rdx
  _WORD *v15; // r11
  __int64 v16; // r13
  _WORD *i; // rax
  __int64 v18; // r8
  _WORD *v19; // rax
  __int64 v20; // rdx
  _WORD *v21; // r8
  char v22; // al
  __int64 v23; // rax
  _WORD *v24; // rdx
  __int64 v25; // rax
  _QWORD *result; // rax

  v12 = 0LL;
  v13 = a2;
  v14 = a1;
  *a9 = 0LL;
  *a7 = 0LL;
  *a5 = 0LL;
  v15 = &a1[v13];
  *a3 = 0LL;
  *a10 = 0;
  *a8 = 0;
  *a6 = 0;
  for ( *a4 = 0; a1 != v15; ++a1 )
  {
    if ( (unsigned __int16)(*a1 - 35) <= 0x39u )
    {
      v16 = 0x200000010001001LL;
      if ( _bittest64(&v16, (unsigned __int16)(*a1 - 35)) )
        break;
    }
    if ( *a1 == 64 && !v12 )
      v12 = a1;
  }
  if ( v12 )
  {
    for ( i = v14; i != v12; ++i )
    {
      if ( *i == 58 )
        break;
    }
    v18 = i - v14;
    if ( v18 > 0 )
    {
      *a3 = v14;
      *a4 = v18;
    }
    if ( *i == 58 )
    {
      v19 = i + 1;
      v20 = v12 - v19;
      if ( v20 > 0 )
      {
        *a5 = v19;
        *a6 = v20;
      }
    }
    v14 = v12 + 1;
  }
  v21 = v14;
  if ( v14 == a1 || (v22 = 1, *v14 != 91) )
    v22 = 0;
  while ( v14 != a1 )
  {
    if ( v22 )
    {
      if ( *v14 == 93 )
        v22 = 0;
    }
    else if ( *v14 == 58 )
    {
      break;
    }
    ++v14;
  }
  v23 = v14 - v21;
  if ( v23 > 0 )
  {
    *a7 = v21;
    *a8 = v23;
  }
  if ( v14 != a1 && *v14 == 58 )
  {
    v24 = v14 + 1;
    v25 = a1 - v24;
    if ( v25 > 0 )
    {
      *a9 = v24;
      *a10 = v25;
    }
  }
  result = a11;
  *a11 = a1;
  return result;
}
