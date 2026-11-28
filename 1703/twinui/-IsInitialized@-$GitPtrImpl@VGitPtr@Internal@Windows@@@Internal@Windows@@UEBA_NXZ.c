/*
 * XREFs of ?IsInitialized@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEBA_NXZ @ 0x18020FCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::IsInitialized(
        Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr> *this)
{
  return this->_cookie != 0;
}
