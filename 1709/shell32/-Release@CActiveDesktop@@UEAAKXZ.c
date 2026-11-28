/*
 * XREFs of ?Release@CActiveDesktop@@UEAAKXZ @ 0x1804316F0
 * Callers:
 *     ?Release@CActiveDesktop@@W7EAAKXZ @ 0x18011D6A0 (-Release@CActiveDesktop@@W7EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WBA@EAAKXZ @ 0x18011D6B0 (-Release@CActiveDesktop@@WBA@EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WBI@EAAKXZ @ 0x18011D6C0 (-Release@CActiveDesktop@@WBI@EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WCA@EAAKXZ @ 0x18011D6D0 (-Release@CActiveDesktop@@WCA@EAAKXZ.c)
 *     CActiveDesktop_CreateInstance @ 0x180432200 (CActiveDesktop_CreateInstance.c)
 * Callees:
 *     ??_GCActiveDesktop@@AEAAPEAXI@Z @ 0x1804313C4 (--_GCActiveDesktop@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CActiveDesktop::Release(CActiveDesktop *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CActiveDesktop::`scalar deleting destructor'(this);
  return v1;
}
