/*
 * XREFs of sub_1804135B0 @ 0x1804135B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1804211F4 @ 0x1804211F4 (sub_1804211F4.c)
 *     sub_18042139C @ 0x18042139C (sub_18042139C.c)
 */

__int64 __fastcall sub_1804135B0(__int64 a1)
{
  __int64 v2; // rbp
  bool v3; // si
  int v4; // ebx
  _QWORD v6[5]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  v3 = 0;
  sub_180210B38((__int64)v6, a1 + 72, &v7);
  v4 = v7;
  if ( v7 >= 0 )
  {
    sub_18015C8EC((__int64)&v7);
    v4 = 0;
    v3 = *(_DWORD *)(a1 + 40) != 0;
    sub_1804211F4(a1, &v8, &v7);
    v2 = v8;
  }
  if ( v6[0] )
  {
    if ( *(_DWORD *)v6[0] == 1 )
      *(_DWORD *)(v6[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v6[0] + 8LL));
  }
  sub_18042139C(v2);
  if ( v4 >= 0 && v3 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v4;
}
