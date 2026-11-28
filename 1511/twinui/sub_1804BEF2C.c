/*
 * XREFs of sub_1804BEF2C @ 0x1804BEF2C
 * Callers:
 *     sub_1804BDE68 @ 0x1804BDE68 (sub_1804BDE68.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BD0BC @ 0x1804BD0BC (sub_1804BD0BC.c)
 *     sub_180576664 @ 0x180576664 (sub_180576664.c)
 */

__int64 __fastcall sub_1804BEF2C(char a1, __int64 a2, unsigned int *a3, LPVOID **a4)
{
  int v8; // ebx
  unsigned __int64 v9; // rcx
  unsigned int v10; // edi
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v12; // r9
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-268h]
  HSTRING string[2]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR v18[256]; // [rsp+40h] [rbp-248h] BYREF

  sub_1804BD0BC(*a3, *a4);
  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, a3);
  if ( v8 < 0 || !*a3 )
    return (unsigned int)v8;
  v9 = *a3;
  *a4 = 0LL;
  if ( !is_mul_ok(v9, 8uLL) )
    return (unsigned int)-2147024362;
  v8 = sub_18004A584(v9, 1, 8 * v9, (void **)a4);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v10 = 0;
  while ( v10 < *a3 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v10, string);
    if ( v8 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      if ( !a1 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( StringRawBuffer[v14] );
        v13 = sub_1800B2050((__int64)*a4, v10, StringRawBuffer, v14, v16, &(*a4)[v10]);
        goto LABEL_17;
      }
      v8 = sub_180576664(StringRawBuffer);
      if ( v8 >= 0 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v18[v12] );
        v13 = sub_1800B2050(v10, (__int64)&(*a4)[v10], v18, v12, v16, &(*a4)[v10]);
LABEL_17:
        v8 = v13;
      }
    }
    ++v10;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
  {
    sub_1804BD0BC(*a3, *a4);
    *a4 = 0LL;
  }
  return (unsigned int)v8;
}
