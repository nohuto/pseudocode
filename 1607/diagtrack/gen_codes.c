/*
 * XREFs of gen_codes @ 0x18003B750
 * Callers:
 *     build_tree @ 0x18003B2E0 (build_tree.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall gen_codes(__int64 a1, int a2, __int64 a3)
{
  __int16 v3; // r9
  __int64 v4; // r8
  __int64 i; // r11
  __int64 result; // rax
  __int64 v8; // r11
  __int64 j; // r9
  __int64 v10; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  int v13; // ecx
  __int16 v14; // [rsp+0h] [rbp-38h]
  char v15; // [rsp+2h] [rbp-36h] BYREF

  v3 = 0;
  v4 = a3 - (_QWORD)&v15;
  for ( i = 1LL; i <= 15; ++i )
  {
    result = v4 + 2 * i;
    v3 = 2 * (*(__int16 *)((char *)&v14 + result) + v3);
    *(&v14 + i) = v3;
  }
  v8 = a2;
  for ( j = 0LL; j <= v8; ++j )
  {
    v10 = *(unsigned __int16 *)(a1 + 4 * j + 2);
    if ( *(_WORD *)(a1 + 4 * j + 2) && *(unsigned __int16 *)(a1 + 4 * j + 2) <= 0xFu )
    {
      v11 = (unsigned __int16)*(&v14 + v10);
      *(&v14 + v10) = v11 + 1;
      v12 = 0;
      do
      {
        LODWORD(v10) = v10 - 1;
        v13 = v11 & 1;
        v11 >>= 1;
        v12 = 2 * (v13 | v12);
      }
      while ( (int)v10 > 0 );
      result = v12 >> 1;
      *(_WORD *)(a1 + 4 * j) = result;
    }
  }
  return result;
}
