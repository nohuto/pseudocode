/*
 * XREFs of ?Init@CACWordBreaker@@QEAAJXZ @ 0x18047DAA4
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x180138598 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     GetCachedWordBreakerFromLCID @ 0x18050823C (GetCachedWordBreakerFromLCID.c)
 */

__int64 __fastcall CACWordBreaker::Init(HDPA *this)
{
  unsigned int v2; // ebx
  unsigned __int16 KeyboardLayout; // ax
  int v4; // edx
  int v5; // r8d
  int v6; // r9d

  v2 = -2147024882;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 3, 5) )
  {
    KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
    return (unsigned int)GetCachedWordBreakerFromLCID(KeyboardLayout, v4, v5, v6, (__int64)(this + 2));
  }
  return v2;
}
