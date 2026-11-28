/*
 * XREFs of sub_1804134B0 @ 0x1804134B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_180421184 @ 0x180421184 (sub_180421184.c)
 *     sub_1804212B0 @ 0x1804212B0 (sub_1804212B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804134B0(__int64 a1)
{
  bool v2; // si
  void *v3; // r14
  int v4; // ebx
  _QWORD v6[3]; // [rsp+38h] [rbp-18h] BYREF
  int v7; // [rsp+90h] [rbp+40h] BYREF
  int v8; // [rsp+98h] [rbp+48h] BYREF
  void *v9; // [rsp+A0h] [rbp+50h] BYREF

  v2 = 0;
  v3 = 0LL;
  v9 = 0LL;
  v8 = 0;
  sub_180210B38((__int64)v6, a1 + 96, &v7);
  v4 = v7;
  if ( v7 >= 0 )
  {
    sub_18015C8EC((__int64)&v7);
    v4 = 0;
    v2 = *(_DWORD *)(a1 + 64) != 0;
    sub_180421184(a1, &v9, &v8);
    v3 = v9;
  }
  if ( v6[0] )
  {
    if ( *(_DWORD *)v6[0] == 1 )
      *(_DWORD *)(v6[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v6[0] + 8LL));
  }
  sub_1804212B0(v3);
  if ( v4 >= 0 && v2 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v4;
}
