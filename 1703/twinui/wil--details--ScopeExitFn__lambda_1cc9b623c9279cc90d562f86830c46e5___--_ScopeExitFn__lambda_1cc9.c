/*
 * XREFs of wil::details::ScopeExitFn__lambda_1cc9b623c9279cc90d562f86830c46e5___::_ScopeExitFn__lambda_1cc9b623c9279cc90d562f86830c46e5___ @ 0x18025FA1C
 * Callers:
 *     _CStartExperienceManager::SetBackgroundImage_::_1_::dtor$2 @ 0x180260D50 (_CStartExperienceManager--SetBackgroundImage_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_1cc9b623c9279cc90d562f86830c46e5___::_ScopeExitFn__lambda_1cc9b623c9279cc90d562f86830c46e5___(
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
