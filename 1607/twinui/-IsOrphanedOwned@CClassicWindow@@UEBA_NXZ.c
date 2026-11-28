/*
 * XREFs of ?IsOrphanedOwned@CClassicWindow@@UEBA_NXZ @ 0x180297920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CClassicWindow::IsOrphanedOwned(CClassicWindow *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( (*((_BYTE *)this + 72) & 4) != 0 )
    return *((_QWORD *)this + 8) == 0LL;
  return result;
}
