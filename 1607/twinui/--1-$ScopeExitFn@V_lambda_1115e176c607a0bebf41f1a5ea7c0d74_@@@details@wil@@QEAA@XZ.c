/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1115e176c607a0bebf41f1a5ea7c0d74_@@@details@wil@@QEAA@XZ @ 0x18040DB68
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804177F8 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$0 @ 0x1804179A8 (_ModalWindowExperienceManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x18040E2D0 (_lambda_1115e176c607a0bebf41f1a5ea7c0d74_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_1115e176c607a0bebf41f1a5ea7c0d74_>::~ScopeExitFn<_lambda_1115e176c607a0bebf41f1a5ea7c0d74_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator()();
  }
  return result;
}
