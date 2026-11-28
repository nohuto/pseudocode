/*
 * XREFs of ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x1800D26C4
 * Callers:
 *     ?ClearSavedLayouts@CDesktopBrowser@@UEAAXXZ @ 0x1800786B0 (-ClearSavedLayouts@CDesktopBrowser@@UEAAXXZ.c)
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180078FB8 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x18007A0F0 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     DPA_DeleteAllPtrs @ 0x1800C2B40 (DPA_DeleteAllPtrs.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x1800D2864 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 */

__int64 __fastcall IconLayoutStore::ClearLayoutStore(HDPA *this)
{
  HDPA v2; // rax
  BOOL v3; // esi
  INT_PTR v4; // rdi
  __int64 v5; // rsi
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
      v4 = 0LL;
      v5 = (unsigned int)v2;
      do
      {
        Ptr = (struct IconLayout *)g_pfn_DPA_GetPtr(*this, v4);
        if ( Ptr )
          IconLayout::Destroy(&Ptr);
        ++v4;
        --v5;
      }
      while ( v5 );
    }
    if ( *this )
      v3 = g_pfn_DPA_DeleteAllPtrs(*this);
    else
      v3 = 0;
    *((_DWORD *)this + 2) = -1;
  }
  return !v3 ? 0x80004005 : 0;
}
