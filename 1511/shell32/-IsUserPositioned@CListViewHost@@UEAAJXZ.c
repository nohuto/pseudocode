/*
 * XREFs of ?IsUserPositioned@CListViewHost@@UEAAJXZ @ 0x1800EE020
 * Callers:
 *     ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x180076FD8 (-_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800EDAC4 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 */

__int64 __fastcall CListViewHost::IsUserPositioned(CListViewHost *this)
{
  int IsPositionedView; // eax
  __int64 v2; // r8
  unsigned int v3; // edx
  _DWORD *v5; // rax

  IsPositionedView = CListViewHost::_IsPositionedView((CListViewHost *)((char *)this - 136));
  v3 = 0;
  if ( !IsPositionedView || (*(_BYTE *)(v2 + 220) & 1) != 0 )
    return 1;
  if ( (*(_BYTE *)(v2 + 144) & 1) == 0 )
  {
    if ( *(_QWORD *)(v2 + 192) )
      return 1;
    v5 = *(_DWORD **)(v2 + 64);
    if ( !(v5 ? *v5 : 0) )
      return 1;
  }
  return v3;
}
