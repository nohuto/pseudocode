/*
 * XREFs of ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x1800D2864
 * Callers:
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800794C4 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x1800D26C4 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x18041E7E8 (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x180032C1C (-RemoveAllIcons@IconLayout@@QEAAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 */

void __fastcall IconLayout::Destroy(HDSA **a1)
{
  HDSA *v1; // rbx
  struct _DSA *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    if ( *v1 )
    {
      DSA_Destroy(*v1);
      *v1 = 0LL;
    }
    IconLayout::RemoveAllIcons((IconLayout *)v1);
    v3 = v1[1];
    if ( v3 )
    {
      DSA_Destroy(v3);
      v1[1] = 0LL;
    }
    CZeroInitNew::operator delete(v1);
  }
  *a1 = 0LL;
}
