/*
 * XREFs of ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x18011B210
 * Callers:
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x180076D3C (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180077260 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180077460 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x18011B0E4 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x18011B4A0 (-RemoveAllIcons@IconLayout@@QEAAJXZ.c)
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
