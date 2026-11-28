/*
 * XREFs of ?Show@CMultiComplete@@UEAAJH@Z @ 0x1803F5100
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x1803F53F0 (-Stop@CJobInfo@@QEAAXXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1803F5CAC (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::Show(CMultiComplete *this, int a2)
{
  if ( !a2 )
  {
    CJobInfo::Stop((CMultiComplete *)((char *)this + 88));
    CMultiComplete::_HidePopup(this);
  }
  return 0LL;
}
