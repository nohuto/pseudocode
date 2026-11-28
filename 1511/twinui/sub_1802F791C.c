/*
 * XREFs of sub_1802F791C @ 0x1802F791C
 * Callers:
 *     sub_1802EFAE0 @ 0x1802EFAE0 (sub_1802EFAE0.c)
 *     sub_1802F91AC @ 0x1802F91AC (sub_1802F91AC.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802F6838 @ 0x1802F6838 (sub_1802F6838.c)
 *     sub_1802F77E8 @ 0x1802F77E8 (sub_1802F77E8.c)
 *     sub_1802F922C @ 0x1802F922C (sub_1802F922C.c)
 *     sub_1802F953C @ 0x1802F953C (sub_1802F953C.c)
 *     sub_1802F9E04 @ 0x1802F9E04 (sub_1802F9E04.c)
 */

__int64 __fastcall sub_1802F791C(__int64 a1)
{
  bool v2; // zf
  BOOL v3; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
  unsigned int v6; // ebx
  unsigned int v7; // edx
  _QWORD v9[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]
  int v14; // [rsp+60h] [rbp+10h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v2 = *(_QWORD *)(a1 + 152) == 0LL;
  v9[0] = &v14;
  v9[1] = &v10;
  v3 = 1;
  if ( !v2 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 140) )
        break;
      v5 = (_DWORD *)(*(_QWORD *)(a1 + 152) + 16LL * v4);
      if ( *v5 == 1 )
        v3 = sub_1802F6838((__int64)v9, v5 + 1);
      ++v4;
    }
    while ( v3 );
    if ( v14 >= 0 && v11 )
      v14 = sub_1802F953C(a1, v11, v10);
  }
  sub_1802F9E04(a1);
  v6 = v14;
  if ( v14 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 480);
    *(_DWORD *)(a1 + 480) = 4;
    v14 = sub_1802F77E8(a1, v7);
    v6 = v14;
    if ( v14 >= 0 )
    {
      if ( v11 )
      {
        v6 = sub_1802F922C(a1, v11, v10);
        v14 = v6;
      }
    }
  }
  sub_1801E312C((__int64)&v10);
  return v6;
}
