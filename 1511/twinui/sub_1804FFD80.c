/*
 * XREFs of sub_1804FFD80 @ 0x1804FFD80
 * Callers:
 *     sub_1804FFD70 @ 0x1804FFD70 (sub_1804FFD70.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_18042114C @ 0x18042114C (sub_18042114C.c)
 *     sub_18042125C @ 0x18042125C (sub_18042125C.c)
 */

__int64 __fastcall sub_1804FFD80(__int64 a1)
{
  HSTRING *v2; // r14
  unsigned int v3; // r15d
  bool v4; // si
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v9; // [rsp+88h] [rbp+48h] BYREF
  HSTRING *v10; // [rsp+90h] [rbp+50h] BYREF

  v2 = 0LL;
  v3 = 0;
  v10 = 0LL;
  v9 = 0;
  v4 = 0;
  sub_180210B38((__int64)&v7, a1 + 96, &v8);
  v5 = v8;
  if ( v8 >= 0 )
  {
    sub_18015C8EC((__int64)&v8);
    v5 = 0;
    v4 = *(_DWORD *)(a1 + 64) != 0;
    sub_18042114C(a1, &v10, &v9);
    v2 = v10;
    v3 = v9;
  }
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1 )
      *(_DWORD *)(v7 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 8));
  }
  sub_18042125C(v2, v3);
  if ( v5 >= 0 && v4 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v5;
}
