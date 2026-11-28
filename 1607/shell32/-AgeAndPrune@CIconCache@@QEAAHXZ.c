/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800C0888
 * Callers:
 *     IconCacheFlush @ 0x18008FD38 (IconCacheFlush.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x1800C07AC (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802DC580 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802DD0CC (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 */

__int64 __fastcall CIconCache::AgeAndPrune(CIconCache *this)
{
  struct _DSA **v1; // rsi
  unsigned int v2; // edi
  int v3; // r14d
  int v4; // ebx
  int *v5; // rax
  int v6; // r15d
  int i; // ebp
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  signed int v13; // ebp
  __int64 v14; // r15
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // edx
  int v18; // r9d

  v1 = (struct _DSA **)g_pIconCache;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = (int *)*((_QWORD *)g_pIconCache + 5);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  for ( i = 0; i < v6; ++i )
  {
    if ( (*(_BYTE *)g_pfn_DSA_GetItemPtr(v1[5], i) & 3) != 0 )
      ++v4;
  }
  if ( v4 > *(_DWORD *)Global_WindowsStorage_MaxIcons(this) )
  {
    v3 = CIconCache::_PurgeIcons((CIconCache *)v1, 0, v4);
    v10 = (unsigned int)(7 * *(_DWORD *)Global_WindowsStorage_MaxIcons(v9));
    if ( v4 - v3 > (int)v10 / 10 )
      v3 += CIconCache::_PurgeIcons((CIconCache *)v1, 1, v4 - v3 - (int)v10 / 10);
    if ( v4 - v3 > *(_DWORD *)Global_WindowsStorage_MaxIcons(v10) )
    {
      v13 = 0;
      v14 = 0LL;
      do
      {
        v15 = Global_WindowsStorage_Untyped_rgshil(v12, v11);
        Global_WindowsStorage_MaxIcons(v16);
        CIconCache::MaybeAgeImageList((CIconCache *)v1, v17, *(struct IImageList2 **)(v14 + v15), v18, v13++);
        v14 += 8LL;
      }
      while ( v13 < 5 );
    }
  }
  CIconCache::AgeTable((CIconCache *)v1, v1 + 1);
  CIconCache::AgeTable((CIconCache *)v1, v1 + 3);
  LOBYTE(v2) = v3 > 0;
  return v2;
}
