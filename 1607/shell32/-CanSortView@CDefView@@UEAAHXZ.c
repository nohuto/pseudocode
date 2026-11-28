/*
 * XREFs of ?CanSortView@CDefView@@UEAAHXZ @ 0x18015B4D0
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B760 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x1800B1D5C (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x18015B578 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 */

__int64 __fastcall CDefView::CanSortView(CDefView *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::_IsViewStacked((CDefView *)((char *)this - 400)) )
    return (unsigned int)CDefView::IsFolderViewCapabilitySupported(v1, 0LL) != 0;
  return v2;
}
