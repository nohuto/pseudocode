/*
 * XREFs of sub_1800B3080 @ 0x1800B3080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180548F4C @ 0x180548F4C (sub_180548F4C.c)
 */

__int64 __fastcall sub_1800B3080(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r10d
  unsigned __int64 v6; // r9
  wchar_t *v7; // rax
  __int64 v8; // r8
  int v9; // ecx
  int v10; // edx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF

  v5 = -2147467259;
  v12 = xmmword_1805EE448;
  v6 = 0LL;
  do
  {
    if ( v6 >= 10 )
      break;
    v7 = (&off_18063A260)[v6];
    v8 = a2 - (_QWORD)v7;
    do
    {
      v9 = *(wchar_t *)((char *)v7 + v8);
      v10 = *v7 - v9;
      if ( v10 )
        break;
      ++v7;
    }
    while ( v9 );
    if ( !v10 )
    {
      v5 = 0;
      v12 = *(_OWORD *)*(&off_18063A260 + v6 + 1);
    }
    v6 += 2LL;
  }
  while ( v5 < 0 );
  if ( v5 >= 0 )
    return ((__int64 (__fastcall *)(__int128 *, _QWORD, __int64, _QWORD))sub_180548F4C)(&v12, 0LL, a3, 0LL);
  else
    return (unsigned int)v5;
}
