/*
 * XREFs of ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x18011B1D0
 * Callers:
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x180076D3C (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180077260 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180077460 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall IconLayout::Create(struct IconLayout **a1)
{
  struct IconLayout *v2; // rax

  v2 = (struct IconLayout *)DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
