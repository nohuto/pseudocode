/*
 * XREFs of ?SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x1803AA190
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1803AAAE8 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetNamespaceRoot(CFilePicker *this, IShellItem *psi)
{
  int v4; // ebx

  v4 = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( v4 >= 0 )
    IUnknown_Set(&this->_params.punkVectorDesiredContactFields, psi);
  return (unsigned int)v4;
}
