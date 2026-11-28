/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800EEDEC
 * Callers:
 *     IconCacheFlush @ 0x1800DCAD0 (IconCacheFlush.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x1800EED10 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x18027CB38 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18027CFD0 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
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
  __int64 v13; // r8
  signed int v14; // ebp
  __int64 v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // edx
  int v19; // r9d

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
      v14 = 0;
      v15 = 0LL;
      do
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(v12, v11, v13);
        Global_WindowsStorage_MaxIcons(v17);
        CIconCache::MaybeAgeImageList((CIconCache *)v1, v18, *(struct IImageList2 **)(v15 + v16), v19, v14++);
        v15 += 8LL;
      }
      while ( v14 < 5 );
    }
  }
  CIconCache::AgeTable((CIconCache *)v1, v1 + 1);
  CIconCache::AgeTable((CIconCache *)v1, v1 + 3);
  LOBYTE(v2) = v3 > 0;
  return v2;
}
