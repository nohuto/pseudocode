/*
 * XREFs of ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x18048F910
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolder::get_Title(CFolder *this, unsigned __int16 **a2, __int64 a3, UINT a4)
{
  __int64 result; // rax
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  result = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    if ( SHGetFileInfoW_0(*((LPCWSTR *)this + 16), 0, &psfi, a4, 0x208u) )
      *a2 = SysAllocString(psfi.szDisplayName);
    return 0LL;
  }
  return result;
}
