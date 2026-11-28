/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x1800EA340
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800EA390 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_GetVisibleRange@CListViewHost@@AEAAJPEAH0@Z @ 0x1800EA610 (-_GetVisibleRange@CListViewHost@@AEAAJPEAH0@Z.c)
 */

__int64 __fastcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // eax
  CListViewHost *v4; // rbx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = *((_DWORD *)this + 66);
  if ( (v3 & 0x1000) != 0 )
  {
    *((_DWORD *)this + 66) = v3 | 0x2000;
  }
  else
  {
    v4 = (CListViewHost *)((char *)this - 16);
    if ( (int)CListViewHost::_GetVisibleRange((CListViewHost *)((char *)this - 16), &v7, &v6) >= 0 )
      CListViewHost::_UpdateCachedItems(v4, v7, v6);
  }
  return 0LL;
}
