/*
 * XREFs of sub_180423FD0 @ 0x180423FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180422E54 @ 0x180422E54 (sub_180422E54.c)
 */

__int64 __fastcall sub_180423FD0(__int64 a1, HSTRING a2, __int64 a3, int a4, unsigned int a5, _QWORD *a6)
{
  _QWORD *v6; // rcx
  HSTRING v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v6 = a6;
  *a6 = 0LL;
  if ( a4 == 4 )
    return sub_180422E54(v6, &v8, &a5, &v9);
  else
    return 2147942487LL;
}
