/*
 * XREFs of ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x180064438
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC634 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800CD9B0 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?ClearSavedLayouts@CDesktopBrowser@@UEAAXXZ @ 0x1804AF780 (-ClearSavedLayouts@CDesktopBrowser@@UEAAXXZ.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180064560 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DPA_DeleteAllPtrs @ 0x18010B100 (DPA_DeleteAllPtrs.c)
 */

__int64 __fastcall IconLayoutStore::ClearLayoutStore(HDPA *this)
{
  HDPA v2; // rax
  BOOL v3; // esi
  INT_PTR v5; // rdi
  __int64 v6; // rsi
  int v7; // edi
  int v8; // edi
  INT_PTR v9; // rbp
  struct IconLayout *Ptr; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  v3 = 1;
  if ( *((_BYTE *)this + 12) )
  {
    if ( v2 )
      v7 = *(_DWORD *)v2;
    else
      v7 = 0;
    v8 = v7 - 1;
    if ( v8 >= 0 )
    {
      v9 = v8;
      do
      {
        if ( v8 != *((_DWORD *)this + 2) )
        {
          Ptr = (struct IconLayout *)g_pfn_DPA_GetPtr(*this, v9);
          if ( !Ptr || (IconLayout::Destroy(&Ptr), !g_pfn_DPA_DeletePtr(*this, v8)) )
            v3 = 0;
        }
        --v9;
        --v8;
      }
      while ( v8 >= 0 );
    }
    *((_DWORD *)this + 2) = 0;
  }
  else
  {
    if ( v2 )
      LODWORD(v2) = *(_DWORD *)v2;
    if ( (int)v2 > 0 )
    {
      v5 = 0LL;
      v6 = (unsigned int)v2;
      do
      {
        Ptr = (struct IconLayout *)g_pfn_DPA_GetPtr(*this, v5);
        if ( Ptr )
          IconLayout::Destroy(&Ptr);
        ++v5;
        --v6;
      }
      while ( v6 );
    }
    if ( *this )
      v3 = g_pfn_DPA_DeleteAllPtrs(*this);
    else
      v3 = 0;
    *((_DWORD *)this + 2) = -1;
  }
  return !v3 ? 0x80004005 : 0;
}
