/*
 * XREFs of sub_18055615C @ 0x18055615C
 * Callers:
 *     sub_180555D70 @ 0x180555D70 (sub_180555D70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180556230 @ 0x180556230 (sub_180556230.c)
 */

__int64 __fastcall sub_18055615C(int a1, int a2, _WORD *a3, __int64 a4, _QWORD *a5)
{
  __int128 *v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  __int16 v11; // [rsp+48h] [rbp-40h] BYREF
  _WORD *v12; // [rsp+50h] [rbp-38h]
  __int128 v13; // [rsp+60h] [rbp-28h] BYREF
  int v14; // [rsp+70h] [rbp-18h]

  v5 = (__int128 *)&unk_1806A6330;
  v10 = 0LL;
  if ( a2 != 1 )
    v5 = &xmmword_18063D3B8;
  *a5 = 0LL;
  v6 = *v5;
  v14 = *((_DWORD *)v5 + 4);
  v7 = -1LL;
  v13 = v6;
  do
    ++v7;
  while ( a3[v7] );
  if ( v7 && *a3 == 46 )
  {
    v12 = a3;
    v11 = 31;
    v8 = sub_180556230(a1, (unsigned int)&v13, 1, (unsigned int)&v11, 0LL, (__int64)L"!x-sys-default-locale");
  }
  else
  {
    v8 = -2147024809;
  }
  sub_180008184(&v10);
  return v8;
}
