/*
 * XREFs of ?_EnsureFolderTypeInfo@CFolderTypeDescription@@AEAAJXZ @ 0x1800A2A44
 * Callers:
 *     ?v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x180080700 (-v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 * Callees:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800A2AC4 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CFolderTypeDescription::_EnsureFolderTypeInfo(CFolderTypeDescription *this)
{
  __int64 result; // rax
  unsigned __int16 v3[40]; // [rsp+20h] [rbp-68h] BYREF

  result = *((_BYTE *)this + 1192) == 0 ? 0x80004005 : 0;
  if ( !*((_BYTE *)this + 1192) )
  {
    memset_0(v3, 0, 0x4EuLL);
    SHStringFromGUIDW((char *)this + 32, v3, 39LL);
    return CFolderTypeDescription::_LoadFolderTypeInfo(this, v3, 0);
  }
  return result;
}
