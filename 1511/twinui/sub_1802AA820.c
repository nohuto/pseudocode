/*
 * XREFs of sub_1802AA820 @ 0x1802AA820
 * Callers:
 *     sub_1802AA900 @ 0x1802AA900 (sub_1802AA900.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802C6CE8 @ 0x1802C6CE8 (sub_1802C6CE8.c)
 *     sub_1802C6DCC @ 0x1802C6DCC (sub_1802C6DCC.c)
 */

__int64 __fastcall sub_1802AA820(__int64 a1)
{
  void *v2; // r14
  bool v3; // si
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-10h] BYREF
  int v7; // [rsp+80h] [rbp+40h] BYREF
  int v8; // [rsp+88h] [rbp+48h] BYREF
  void *v9; // [rsp+90h] [rbp+50h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  v8 = 0;
  v3 = 0;
  sub_180210B38((__int64)&v6, a1 + 96, &v7);
  v4 = v7;
  if ( v7 >= 0 )
  {
    sub_18015C8EC((__int64)&v7);
    v4 = 0;
    v3 = *(_DWORD *)(a1 + 64) != 0;
    sub_1802C6CE8(a1, &v9, &v8);
    v2 = v9;
  }
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1 )
      *(_DWORD *)(v6 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v6 + 8));
  }
  sub_1802C6DCC(v2);
  if ( v4 >= 0 && v3 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v4;
}
