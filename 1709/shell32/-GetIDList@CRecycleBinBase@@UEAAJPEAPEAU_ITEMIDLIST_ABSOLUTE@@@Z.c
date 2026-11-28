/*
 * XREFs of ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040C300
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800A89A8 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x18040D168 (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::GetIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    result = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
    if ( (int)result >= 0 )
    {
      result = CRecycleBinBase::_EnsureIDList((CRecycleBinBase *)this);
      if ( (int)result >= 0 )
        return SHILClone(this[15], a2);
    }
  }
  return result;
}
