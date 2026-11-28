/*
 * XREFs of sub_180581410 @ 0x180581410
 * Callers:
 *     sub_18044E8E0 @ 0x18044E8E0 (sub_18044E8E0.c)
 *     sub_180461C30 @ 0x180461C30 (sub_180461C30.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

signed __int32 __fastcall sub_180581410(HWND a1, __int128 *a2)
{
  signed __int32 result; // eax
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]

  lParam = (LPARAM)GetAncestor(a1, 2u);
  v5 = *a2;
  if ( !lParam || EnumWindows((WNDENUMPROC)sub_180581340, (LPARAM)&lParam) )
    return -2147023496;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
