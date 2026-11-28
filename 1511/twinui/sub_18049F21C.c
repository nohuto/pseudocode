/*
 * XREFs of sub_18049F21C @ 0x18049F21C
 * Callers:
 *     sub_18049EB60 @ 0x18049EB60 (sub_18049EB60.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18049F21C(__int64 a1, unsigned int a2)
{
  int v3; // r9d
  unsigned int v4; // r10d
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  _QWORD v11[4]; // [rsp+0h] [rbp-38h]

  v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= a2 )
      break;
    v6 = 0LL;
    v7 = (unsigned __int64)v4 << 6;
    v11[0] = *(_QWORD *)(v7 + a1 + 16);
    v11[1] = *(_QWORD *)(v7 + a1 + 24);
    v11[2] = *(_QWORD *)(v7 + a1 + 32);
    v11[3] = *(_QWORD *)(v7 + a1 + 56);
    while ( v3 >= 0 && v6 < 4 )
    {
      v8 = v11[v6];
      if ( !v8 )
        goto LABEL_9;
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(v8 + 2 * v9) );
      v3 = -2147024809;
      if ( v9 <= 0x200 )
LABEL_9:
        v3 = 0;
      ++v6;
    }
    ++v4;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
