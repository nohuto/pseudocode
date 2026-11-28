/*
 * XREFs of ??1ShellExperienceView@@QEAA@XZ @ 0x180187700
 * Callers:
 *     _lambda_504ab09854fb7e212bfac6c73aa5c1f9_::operator() @ 0x1801873C0 (_lambda_504ab09854fb7e212bfac6c73aa5c1f9_--operator().c)
 *     ?_Destroy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXPEAUShellExperienceView@@0@Z @ 0x180187658 (-_Destroy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXPEA.c)
 *     __lambda_504ab09854fb7e212bfac6c73aa5c1f9_::operator()_::_1_::dtor$1 @ 0x1801FC382 (__lambda_504ab09854fb7e212bfac6c73aa5c1f9_--operator()_--_1_--dtor$1.c)
 *     _std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1801FC3BB (_std--_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std--allocator_Sh.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceView::~ShellExperienceView(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
