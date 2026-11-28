/*
 * XREFs of ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803CC280
 * Callers:
 *     <none>
 * Callees:
 *     SHGetUIObjectOf @ 0x1800A5D84 (SHGetUIObjectOf.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x1803CD0DC (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePointView::GetItemObject(HDPA *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v5; // esi
  __int64 result; // rax
  const ITEMIDLIST *Ptr; // rax
  __int64 v9; // rdx

  *a4 = 0LL;
  v5 = (int)a3;
  result = CSharePointView::_CacheItemIDFromSelection((CSharePointView *)this);
  if ( (int)result >= 0 )
  {
    Ptr = (const ITEMIDLIST *)g_pfn_DPA_GetPtr(this[238], *((int *)this + 470));
    return SHGetUIObjectOf(Ptr, v9, v5, a4);
  }
  return result;
}
