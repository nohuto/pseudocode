/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5D20
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D6F28 (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Search @ 0x1800F9740 (DPA_Search.c)
 */

__int64 __fastcall CShellUrl::AddPath(HDPA *this, ITEMIDLIST *a2)
{
  _WORD *v4; // rdx
  unsigned int v5; // ebx
  LPITEMIDLIST v6; // rax
  LPITEMIDLIST v7; // rsi
  HDPA v9; // rax

  if ( !(unsigned int)ILIsRooted(this[9]) || ILIsParent((char *)this[9], v4, 0) )
  {
    if ( this[10] || (v5 = -2147024882, v9 = g_pfn_DPA_Create(1), (this[10] = v9) != 0LL) )
    {
      v5 = 0;
      if ( DPA_Search(this[10], a2, 0, DPAPidlCompare, 0LL, 0) == -1 )
      {
        v5 = -2147024882;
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
    }
  }
  else
  {
    return 1;
  }
  return v5;
}
