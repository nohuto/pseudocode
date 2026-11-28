/*
 * XREFs of Ipv6pMakeRouteKey @ 0x1C0077150
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0173B24 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv6pMakeRouteKey(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int8 a4,
        __int64 a5,
        _WORD *a6)
{
  unsigned int v6; // r11d
  __int64 v9; // rdi
  _BYTE *v10; // r8
  __int64 v11; // rdi
  unsigned int v12; // edx
  __int64 v13; // r10
  _BYTE *v14; // rcx
  _WORD *result; // rax

  v6 = 0;
  v9 = a2 >> 3;
  v10 = (_BYTE *)a5;
  do
  {
    if ( v6 >= (unsigned int)v9 )
      *v10 = 0;
    else
      *v10 = v10[a1 - a5];
    ++v6;
    ++v10;
  }
  while ( v6 < 0x10 );
  if ( (a2 & 7) != 0 )
    *(_BYTE *)(v9 + a5) = *(_BYTE *)(v9 + a1) & (-1 << (8 - (a2 & 7)));
  if ( a3 )
  {
    v11 = a5 + 16;
    v12 = 0;
    v13 = a4 >> 3;
    v14 = (_BYTE *)(a5 + 16);
    do
    {
      if ( v12 < (unsigned int)v13 )
        *v14 = v14[a3 - v11];
      else
        *v14 = 0;
      ++v12;
      ++v14;
    }
    while ( v12 < 0x10 );
    if ( (a4 & 7) != 0 )
      *(_BYTE *)(v13 + v11) = *(_BYTE *)(v13 + a3) & (-1 << (8 - (a4 & 7)));
  }
  else
  {
    *(_QWORD *)(a5 + 16) = 0LL;
    *(_QWORD *)(a5 + 24) = 0LL;
  }
  result = a6;
  *a6 = a4 + a2;
  return result;
}
