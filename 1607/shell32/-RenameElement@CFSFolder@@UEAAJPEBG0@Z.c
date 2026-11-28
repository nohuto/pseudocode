/*
 * XREFs of ?RenameElement@CFSFolder@@UEAAJPEBG0@Z @ 0x18043D300
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x18016EEBC (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_FileExists@@YAJPEBGPEAK@Z @ 0x18043E5A8 (-_FileExists@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall CFSFolder::RenameElement(CFSFolder *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  CFSFolder *v4; // rdi
  __int64 result; // rax
  WCHAR NewFileName[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+230h] [rbp-228h] BYREF

  if ( !a2 || !a3 )
    return 2147680343LL;
  v4 = (CFSFolder *)((char *)this - 80);
  result = CFSFolder::_GetPathForItemName((CFSFolder *)((char *)this - 80), a2, ExistingFileName);
  if ( (int)result >= 0 )
  {
    result = _FileExists(ExistingFileName, 0LL);
    if ( (int)result >= 0 )
    {
      result = CFSFolder::_GetPathForItemName(v4, a3, NewFileName);
      if ( (int)result >= 0 )
      {
        if ( (int)_FileExists(NewFileName, 0LL) >= 0 )
          return 2147680336LL;
        else
          return !MoveFileW(ExistingFileName, NewFileName) ? 0x80004005 : 0;
      }
    }
  }
  return result;
}
