/*
 * XREFs of sub_18057A098 @ 0x18057A098
 * Callers:
 *     sub_18057A140 @ 0x18057A140 (sub_18057A140.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057A098(__int64 a1, _DWORD *a2, int *a3, unsigned int *a4)
{
  __int64 result; // rax
  int v8; // ecx
  _BYTE v9[15]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int8 v10; // [rsp+2Fh] [rbp-39h]

  result = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v9);
  if ( (int)result >= 0 )
  {
    if ( v10 >= 0x43u || (v8 = dword_1806D8D00[v10], (unsigned int)(v8 - 1) > 0x1F) )
      v8 = 0;
    *a3 = v8;
    if ( a4 )
      *a4 = ((v8 * *a2 + 31) >> 3) & 0xFFFFFFFC;
    result = 2147942487LL;
    if ( v8 > 0 )
      return 0LL;
  }
  return result;
}
