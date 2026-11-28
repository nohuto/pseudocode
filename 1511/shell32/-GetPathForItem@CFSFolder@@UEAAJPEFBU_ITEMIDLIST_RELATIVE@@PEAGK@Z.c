/*
 * XREFs of ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180420E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_GetLongItemPath@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAG_KPEAPEAG@Z @ 0x1800971F4 (-_GetLongItemPath@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAG_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?PathFromLongPath@@YAJPEAGI0@Z @ 0x180422B2C (-PathFromLongPath@@YAJPEAGI0@Z.c)
 */

__int64 __fastcall CFSFolder::GetPathForItem(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  CFSFolder *v4; // rbx
  size_t v5; // rbp
  int Path; // edi
  HLOCAL v9; // rbx
  HLOCAL hMem; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  v4 = (CFSFolder *)((char *)this - 312);
  v5 = a4;
  Path = CFSFolder::_GetPath((CFSFolder *)((char *)this - 312), v12);
  if ( Path >= 0 )
  {
    Path = CFSFolder::_GetLongItemPath(v4, a2, v12, a3, v5, (unsigned __int16 **)&hMem);
    if ( Path >= 0 )
    {
      v9 = hMem;
      if ( hMem )
      {
        Path = PathFromLongPath(a3, v5, (unsigned __int16 *)hMem);
        LocalFree(v9);
      }
    }
  }
  return (unsigned int)Path;
}
