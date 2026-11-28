/*
 * XREFs of ?Release@CInfoTip@@UEAAKXZ @ 0x180157830
 * Callers:
 *     CreateInfoTipFromItem2 @ 0x180157F40 (CreateInfoTipFromItem2.c)
 *     ?Release@CInfoTip@@W7EAAKXZ @ 0x1801B4110 (-Release@CInfoTip@@W7EAAKXZ.c)
 *     ?Release@CInfoTip@@WBA@EAAKXZ @ 0x1801B4120 (-Release@CInfoTip@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCInfoTip@@AEAAPEAXI@Z @ 0x180157C30 (--_GCInfoTip@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CInfoTip::Release(CInfoTip *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
    CInfoTip::`scalar deleting destructor'(this, a2);
  return v2;
}
