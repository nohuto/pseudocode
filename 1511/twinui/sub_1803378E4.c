/*
 * XREFs of sub_1803378E4 @ 0x1803378E4
 * Callers:
 *     sub_180325A4C @ 0x180325A4C (sub_180325A4C.c)
 * Callees:
 *     sub_1803364BC @ 0x1803364BC (sub_1803364BC.c)
 *     sub_180337990 @ 0x180337990 (sub_180337990.c)
 */

__int64 __fastcall sub_1803378E4(__int64 a1, __int64 a2)
{
  bool v2; // zf
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 *v8; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-18h] BYREF
  char v10; // [rsp+60h] [rbp+20h] BYREF
  __int64 v11; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+38h] BYREF

  v11 = a2;
  v12 = 0;
  v2 = *(_QWORD *)(a1 + 232) == 0LL;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v10;
  v13 = v9;
  v8 = (__int64 *)&v13;
  v4 = 1;
  v10 = 0;
  if ( v2 )
    return 2147500037LL;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 220) )
      break;
    v6 = *(_QWORD *)(a1 + 232) + 16LL * v5;
    if ( *(_DWORD *)v6 == 1 )
      v4 = sub_1803364BC(&v8, (_DWORD *)(v6 + 4), (_QWORD *)(v6 + 8));
    ++v5;
  }
  while ( v4 );
  if ( !v10 )
    return 2147500037LL;
  else
    return sub_180337990(a1, v12);
}
