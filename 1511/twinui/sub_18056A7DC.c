/*
 * XREFs of sub_18056A7DC @ 0x18056A7DC
 * Callers:
 *     sub_18056A894 @ 0x18056A894 (sub_18056A894.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18056A7DC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  wchar_t *i; // rax
  unsigned __int64 v8; // r9
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  result = sub_18005C208(Buffer, 260LL, L"Local\\%s_%s", a2);
  if ( (int)result >= 0 )
  {
    for ( i = Buffer; *i; ++i )
    {
      if ( *i == 92 )
      {
        v6 = 47LL;
        *i = 47;
      }
    }
    v8 = -1LL;
    do
      ++v8;
    while ( Buffer[v8] );
    return sub_1800B2050(v6, v5, (const WCHAR *)Buffer, v8, a1, a3);
  }
  return result;
}
