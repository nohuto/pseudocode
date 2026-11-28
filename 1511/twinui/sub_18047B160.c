/*
 * XREFs of sub_18047B160 @ 0x18047B160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1804211BC @ 0x1804211BC (sub_1804211BC.c)
 *     sub_180421348 @ 0x180421348 (sub_180421348.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047B160(__int64 a1)
{
  bool v2; // si
  _QWORD *v3; // r14
  unsigned int v4; // r15d
  int v5; // ebx
  _QWORD v7[3]; // [rsp+38h] [rbp-18h] BYREF
  int v8; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v9; // [rsp+98h] [rbp+48h] BYREF
  _QWORD *v10; // [rsp+A0h] [rbp+50h] BYREF

  v2 = 0;
  v3 = 0LL;
  v10 = 0LL;
  v4 = 0;
  v9 = 0;
  sub_180210B38((__int64)v7, a1 + 72, &v8);
  v5 = v8;
  if ( v8 >= 0 )
  {
    sub_18015C8EC((__int64)&v8);
    v5 = 0;
    v2 = *(_DWORD *)(a1 + 40) != 0;
    sub_1804211BC(a1, &v10, &v9);
    v3 = v10;
    v4 = v9;
  }
  if ( v7[0] )
  {
    if ( *(_DWORD *)v7[0] == 1 )
      *(_DWORD *)(v7[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v7[0] + 8LL));
  }
  sub_180421348(v3, v4);
  if ( v5 >= 0 && v2 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v5;
}
