/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143E30
 * Callers:
 *     SetDefaultShellPath @ 0x180143AA8 (SetDefaultShellPath.c)
 * Callees:
 *     DPA_Search @ 0x1800706F0 (DPA_Search.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801451CC (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::AddPath(const struct _ITEMIDLIST_ABSOLUTE **this, ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  const ITEMIDLIST *v5; // rdx
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rsi
  HDPA v9; // rax

  v4 = 0;
  if ( (unsigned int)ILIsRooted(this[9]) && !ILIsParent((LPCITEMIDLIST)this[9], v5, 0) )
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
    v7 = ILClone(a2);
    v8 = v7;
    if ( v7 )
    {
      if ( DPA_InsertPtr(this[10], 0x7FFFFFFF, v7) == -1 )
        CoTaskMemFree(v8);
      else
        return 0;
    }
  }
  return v4;
}
