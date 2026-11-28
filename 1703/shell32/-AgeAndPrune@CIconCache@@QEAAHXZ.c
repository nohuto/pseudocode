/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x18003570C
 * Callers:
 *     IconCacheFlush @ 0x1800C3378 (IconCacheFlush.c)
 * Callees:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x180035648 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x18022E44C (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18022EC54 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 */

__int64 __fastcall CIconCache::AgeAndPrune(CIconCache *this)
{
  struct _DSA **v1; // rsi
  unsigned int v2; // edi
  int v3; // r14d
  int v4; // ebx
  int *v5; // rax
  int v6; // ebp
  int i; // r15d
  _BYTE *ItemPtr; // rax
  bool v9; // zf
  int v10; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  signed int v16; // ebp
  __int64 v17; // r15
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v20; // edx
  int v21; // r9d

  v1 = (struct _DSA **)g_pIconCache;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = (int *)*((_QWORD *)g_pIconCache + 5);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  for ( i = 0; i < v6; v4 = v10 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v1[5], i++);
    v9 = (*ItemPtr & 3) == 0;
    v10 = v4 + 1;
    if ( v9 )
      v10 = v4;
  }
  if ( v4 > *(_DWORD *)Global_WindowsStorage_MaxIcons(this) )
  {
    v3 = CIconCache::_PurgeIcons((CIconCache *)v1, 0, v4);
    v13 = (unsigned int)(7 * *(_DWORD *)Global_WindowsStorage_MaxIcons(v12));
    if ( v4 - v3 > (int)v13 / 10 )
      v3 += CIconCache::_PurgeIcons((CIconCache *)v1, 1, v4 - v3 - (int)v13 / 10);
    if ( v4 - v3 > *(_DWORD *)Global_WindowsStorage_MaxIcons(v13) )
    {
      v16 = 0;
      v17 = 0LL;
      do
      {
        v18 = Global_WindowsStorage_Untyped_rgshil(v15, v14);
        Global_WindowsStorage_MaxIcons(v19);
        CIconCache::MaybeAgeImageList((CIconCache *)v1, v20, *(struct IImageList2 **)(v17 + v18), v21, v16++);
        v17 += 8LL;
      }
      while ( v16 < 5 );
    }
  }
  CIconCache::AgeTable((CIconCache *)v1, v1 + 1);
  CIconCache::AgeTable((CIconCache *)v1, v1 + 3);
  LOBYTE(v2) = v3 > 0;
  return v2;
}
