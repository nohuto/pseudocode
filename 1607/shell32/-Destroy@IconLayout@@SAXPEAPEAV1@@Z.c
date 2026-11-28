/*
 * XREFs of ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180064560
 * Callers:
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x180064438 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCB0C (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800CCBB0 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCC44 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x1800647E0 (-RemoveAllIcons@IconLayout@@QEAAJXZ.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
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
