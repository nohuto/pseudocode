/*
 * XREFs of ?Invoke@CPlayAll@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180270FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x180275744 (-_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 */

__int64 __fastcall CPlayAll::Invoke(CPlayAll *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return _OnPlayMusic(*((_QWORD *)this - 1), a2, a3, 15393LL, 229377);
}
