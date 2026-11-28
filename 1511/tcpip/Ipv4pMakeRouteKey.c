/*
 * XREFs of Ipv4pMakeRouteKey @ 0x1C0073D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv4pMakeRouteKey(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int8 a4,
        _BYTE *a5,
        _WORD *a6)
{
  unsigned int v6; // r10d
  __int64 v9; // rdi
  _BYTE *v10; // r8
  _WORD *result; // rax
  _BYTE *v12; // rdi
  unsigned int v13; // edx
  __int64 v14; // r11
  _BYTE *v15; // rcx

  v6 = 0;
  v9 = a2 >> 3;
  v10 = a5;
  do
  {
    if ( v6 >= (unsigned int)v9 )
      *v10 = 0;
    else
      *v10 = v10[a1 - (_QWORD)a5];
    ++v6;
    ++v10;
  }
  while ( v6 < 4 );
  if ( (a2 & 7) != 0 )
    a5[v9] = *(_BYTE *)(v9 + a1) & (-1 << (8 - (a2 & 7)));
  if ( a3 )
  {
    v12 = a5 + 4;
    v13 = 0;
    v14 = a4 >> 3;
    v15 = a5 + 4;
    do
    {
      if ( v13 < (unsigned int)v14 )
        *v15 = v15[a3 - (_QWORD)v12];
      else
        *v15 = 0;
      ++v13;
      ++v15;
    }
    while ( v13 < 4 );
    if ( (a4 & 7) != 0 )
      v12[v14] = *(_BYTE *)(v14 + a3) & (-1 << (8 - (a4 & 7)));
  }
  else
  {
    *((_DWORD *)a5 + 1) = 0;
  }
  result = a6;
  *a6 = a4 + a2;
  return result;
}
