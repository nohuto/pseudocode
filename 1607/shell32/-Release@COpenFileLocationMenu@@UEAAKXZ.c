/*
 * XREFs of ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x18017F450
 * Callers:
 *     COpenFileLocationMenu_CreateInstance @ 0x18017ED90 (COpenFileLocationMenu_CreateInstance.c)
 *     ?Release@COpenFileLocationMenu@@WBA@EAAKXZ @ 0x1801B73F0 (-Release@COpenFileLocationMenu@@WBA@EAAKXZ.c)
 *     ?Release@COpenFileLocationMenu@@WBI@EAAKXZ @ 0x1801B7400 (-Release@COpenFileLocationMenu@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x18017F000 (--_GCOpenFileLocationMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::Release(COpenFileLocationMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    COpenFileLocationMenu::`scalar deleting destructor'(this, 1);
  return v1;
}
