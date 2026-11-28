/*
 * XREFs of ?_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x180431B10
 * Callers:
 *     ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z @ 0x180431AC0 (-_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z @ 0x18043202C (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::_OnOptionsTryAgain(HWND *this)
{
  int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = CCscWorkOfflineTaskDialog::_TransitionItemOffline((CCscWorkOfflineTaskDialog *)this, 0, &v4);
  if ( v2 >= 0 )
  {
    v2 = 1;
    if ( v4 )
      SendMessageW(this[2], 0x465u, 0LL, (LPARAM)(this + 3));
    else
      return 0;
  }
  return (unsigned int)v2;
}
