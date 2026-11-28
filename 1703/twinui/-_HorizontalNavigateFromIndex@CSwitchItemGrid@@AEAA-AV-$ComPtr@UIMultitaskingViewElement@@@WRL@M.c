/*
 * XREFs of ?_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18032B258
 * Callers:
 *     ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800DA430 (-v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Micro.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CSwitchItemGrid::_HorizontalNavigateFromIndex(
        CSwitchItemGrid *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result,
        unsigned __int64 iChild,
        unsigned int navDir)
{
  LANGID ThreadUILanguage_0; // ax
  int v9; // eax
  int v10; // r9d
  bool v11; // zf

  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v9 = IsBiDiLocale(ThreadUILanguage_0);
  v10 = 0;
  if ( v9 )
    v11 = navDir == 3;
  else
    v11 = navDir == 4;
  LOBYTE(v10) = !v11;
  this->v_NavigateFromChildIndex(this, result, iChild, v10 + 5, Mouse);
  return result;
}
