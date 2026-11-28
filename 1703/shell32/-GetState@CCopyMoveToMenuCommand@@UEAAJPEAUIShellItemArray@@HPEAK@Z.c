/*
 * XREFs of ?GetState@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180017350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCopyMoveToMenuCommand::GetState(
        CCopyMoveToMenuCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  return _IsCopyMoveToAllowed(a2, (int)a2, *((_BYTE *)this + 12), a4);
}
