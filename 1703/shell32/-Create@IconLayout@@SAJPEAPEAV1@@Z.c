/*
 * XREFs of ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x1800329C4
 * Callers:
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800794C4 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x18041E7E8 (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall IconLayout::Create(struct IconLayout **a1, unsigned __int64 a2)
{
  struct IconLayout *v3; // rax

  v3 = (struct IconLayout *)DirectUI::HAllocAndZero((DirectUI *)0x10, a2);
  if ( v3 )
  {
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = 0LL;
  }
  *a1 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
