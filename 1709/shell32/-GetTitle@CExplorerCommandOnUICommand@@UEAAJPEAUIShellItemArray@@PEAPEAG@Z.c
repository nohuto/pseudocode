/*
 * XREFs of ?GetTitle@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180357E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetTitle(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, unsigned __int16 **))(**((_QWORD **)this + 4)
                                                                                          + 24LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
}
