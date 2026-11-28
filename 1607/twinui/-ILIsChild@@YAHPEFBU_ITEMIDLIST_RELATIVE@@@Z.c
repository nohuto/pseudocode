/*
 * XREFs of ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803E9ED8
 * Callers:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E938C (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803F4154 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ILIsChild(const struct _ITEMIDLIST_RELATIVE *a1)
{
  __int64 result; // rax
  _WORD *v2; // rdx

  result = 0LL;
  if ( !a1 )
    return 1LL;
  if ( !*(_WORD *)a1 )
    return 1LL;
  v2 = (_WORD *)((char *)a1 + *(unsigned __int16 *)a1);
  if ( !v2 || !*v2 )
    return 1LL;
  return result;
}
