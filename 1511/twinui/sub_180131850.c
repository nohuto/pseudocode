/*
 * XREFs of sub_180131850 @ 0x180131850
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012A6E0 @ 0x18012A6E0 (sub_18012A6E0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180591C30 @ 0x180591C30 (sub_180591C30.c)
 */

int __fastcall sub_180131850(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  int result; // eax
  _DWORD v4[88]; // [rsp+40h] [rbp+0h] BYREF

  v2 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_DWORD *)v2 = 0;
  *(_QWORD *)(v2 + 352) = 0LL;
  *(_BYTE *)(v2 + 360) = 0;
  result = sub_18012A6E0((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFE0uLL, a2);
  if ( !*(_DWORD *)((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFE0uLL) )
    return sub_180591C30((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFE0uLL);
  return result;
}
