/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1cc9b623c9279cc90d562f86830c46e5_@@@details@wil@@QEAA@XZ @ 0x180275C0C
 * Callers:
 *     _CStartExperienceManager::SetBackgroundImage_::_1_::dtor$2 @ 0x1801F5940 (_CStartExperienceManager--SetBackgroundImage_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_1cc9b623c9279cc90d562f86830c46e5_>::~ScopeExitFn<_lambda_1cc9b623c9279cc90d562f86830c46e5_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyWindow(*(HWND *)a1);
  }
  return result;
}
