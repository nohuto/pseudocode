/*
 * XREFs of ?Initialize@IconLayout@@QEAAJXZ @ 0x18011B44C
 * Callers:
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x180076D3C (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180077260 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180077460 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 */

__int64 __fastcall IconLayout::Initialize(IconLayout *this)
{
  HDSA v2; // rax
  HDSA v3; // rax

  v2 = g_pfn_DSA_Create(16, 16);
  *((_QWORD *)this + 1) = v2;
  if ( !v2 )
    return 2147942414LL;
  v3 = g_pfn_DSA_Create(16, 1);
  *(_QWORD *)this = v3;
  return v3 != 0LL ? 0 : 0x8007000E;
}
