/*
 * XREFs of ?Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A6970
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::Initialize(CControlPanelCategoryFolder *this, const ITEMIDLIST *a2)
{
  BOOL v3; // ebx
  LPITEMIDLIST v4; // rax
  void *v5; // rax

  v3 = 1;
  if ( a2 )
  {
    v4 = ILClone(a2);
    v3 = v4 != 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)this + 5, (__int64)v4);
  if ( v5 )
    CoTaskMemFree(v5);
  return !v3 ? 0x8007000E : 0;
}
