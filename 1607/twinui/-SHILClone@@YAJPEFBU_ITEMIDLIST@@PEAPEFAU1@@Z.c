/*
 * XREFs of ?SHILClone@@YAJPEFBU_ITEMIDLIST@@PEAPEFAU1@@Z @ 0x180039ED8
 * Callers:
 *     PropVariantToIDList @ 0x180039E6C (PropVariantToIDList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHILClone(const struct _ITEMIDLIST *a1, struct _ITEMIDLIST **a2)
{
  struct _ITEMIDLIST *v3; // rax

  if ( a1 )
  {
    v3 = ILClone(a1);
    *a2 = v3;
    return v3 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
}
