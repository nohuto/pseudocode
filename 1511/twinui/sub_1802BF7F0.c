/*
 * XREFs of sub_1802BF7F0 @ 0x1802BF7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802BE8F8 @ 0x1802BE8F8 (sub_1802BE8F8.c)
 *     sub_1802C11D0 @ 0x1802C11D0 (sub_1802C11D0.c)
 *     sub_1802C5154 @ 0x1802C5154 (sub_1802C5154.c)
 *     sub_1802C6C94 @ 0x1802C6C94 (sub_1802C6C94.c)
 *     sub_1802C6D20 @ 0x1802C6D20 (sub_1802C6D20.c)
 */

__int64 __fastcall sub_1802BF7F0(__int64 a1)
{
  bool v2; // si
  __int64 v3; // r8
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v7[80]; // [rsp+50h] [rbp-58h] BYREF
  int v8; // [rsp+B8h] [rbp+10h] BYREF

  v2 = 0;
  v8 = sub_1802C11D0();
  v4 = v8;
  if ( v8 >= 0 )
  {
    sub_1802BE8F8((__int64)v7, a1, v3, 0.75, 1048576000, 1074790400);
    sub_180210B38((__int64)&v6, a1 + 152, &v8);
    v4 = v8;
    if ( v8 >= 0 )
    {
      sub_18015C8EC((__int64)&v8);
      v4 = 0;
      v2 = *(_QWORD *)(a1 + 80) != 0LL;
      sub_1802C6C94(a1, v7);
    }
    if ( v6 )
    {
      if ( *(_DWORD *)v6 == 1 )
        *(_DWORD *)(v6 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v6 + 8));
    }
    sub_1802C6D20(v7);
    sub_1802C5154(v7);
    if ( v4 >= 0 && v2 )
      return (unsigned int)sub_18015E81C();
  }
  return (unsigned int)v4;
}
