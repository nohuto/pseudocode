/*
 * XREFs of sub_1804C2E20 @ 0x1804C2E20
 * Callers:
 *     sub_1804C5E48 @ 0x1804C5E48 (sub_1804C5E48.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 */

__int64 __fastcall sub_1804C2E20(__int64 a1, _QWORD *a2)
{
  void *v2; // rdi
  int ObjectProperties; // ebx
  __int64 v5; // rax
  int v7; // [rsp+50h] [rbp-1h]
  void *v8; // [rsp+58h] [rbp+7h] BYREF
  __int64 v9; // [rsp+60h] [rbp+Fh]
  __int64 v10; // [rsp+68h] [rbp+17h]
  __int128 v11; // [rsp+70h] [rbp+1Fh]
  int v12; // [rsp+80h] [rbp+2Fh]
  int v13; // [rsp+84h] [rbp+33h]
  __int64 v14; // [rsp+88h] [rbp+37h]

  v2 = 0LL;
  *a2 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v12 = 256;
  v8 = 0LL;
  v11 = xmmword_1806D21F0;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v7 != 1 || MEMORY[0x10] != 256 )
      goto LABEL_9;
    v5 = MEMORY[0] - 0x4ACA104A78C34FC8LL;
    if ( MEMORY[0] == 0x4ACA104A78C34FC8LL )
      v5 = MEMORY[8] - 0x576E99524D52A49ELL;
    if ( !v5 && MEMORY[0x20] == 18 )
    {
      ObjectProperties = sub_180264E88(&v8, MEMORY[0x28], 0xFFFFFFFFFFFFFFFFuLL);
      v2 = v8;
    }
    else
    {
LABEL_9:
      ObjectProperties = -2147418113;
    }
  }
  if ( ObjectProperties >= 0 )
  {
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a2 = v2;
  }
  sub_180049F70((__int64)&v8);
  return (unsigned int)ObjectProperties;
}
