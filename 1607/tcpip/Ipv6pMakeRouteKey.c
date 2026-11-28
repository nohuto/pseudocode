/*
 * XREFs of Ipv6pMakeRouteKey @ 0x1C00518A0
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0180D54 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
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
  _WORD *result; // rax
  __int64 v12; // rdi
  unsigned int v13; // edx
  __int64 v14; // r10
  _BYTE *v15; // rcx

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
    v12 = a5 + 16;
    v13 = 0;
    v14 = a4 >> 3;
    v15 = (_BYTE *)(a5 + 16);
    do
    {
      if ( v13 < (unsigned int)v14 )
        *v15 = v15[a3 - v12];
      else
        *v15 = 0;
      ++v13;
      ++v15;
    }
    while ( v13 < 0x10 );
    if ( (a4 & 7) != 0 )
      *(_BYTE *)(v14 + v12) = *(_BYTE *)(v14 + a3) & (-1 << (8 - (a4 & 7)));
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
