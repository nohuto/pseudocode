/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E0C70
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E1E98 (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Search @ 0x1800F5370 (DPA_Search.c)
 */

__int64 __fastcall CShellUrl::AddPath(const struct _ITEMIDLIST_ABSOLUTE **this, ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  _WORD *v5; // rdx
  LPITEMIDLIST v6; // rax
  LPITEMIDLIST v7; // rsi
  HDPA v9; // rax

  v4 = 0;
  if ( (unsigned int)ILIsRooted(this[9]) && !ILIsParent((char *)this[9], v5, 0) )
    return 1;
  if ( !this[10] )
  {
    v4 = -2147024882;
    v9 = g_pfn_DPA_Create(1);
    this[10] = v9;
    if ( !v9 )
      return v4;
    v4 = 0;
  }
  if ( DPA_Search(this[10], a2, 0, DPAPidlCompare, 0LL, 0) == -1 )
  {
    v4 = -2147024882;
    v6 = ILClone(a2);
    v7 = v6;
    if ( v6 )
    {
      if ( DPA_InsertPtr(this[10], 0x7FFFFFFF, v6) == -1 )
        CoTaskMemFree(v7);
      else
        return 0;
    }
  }
  return v4;
}
