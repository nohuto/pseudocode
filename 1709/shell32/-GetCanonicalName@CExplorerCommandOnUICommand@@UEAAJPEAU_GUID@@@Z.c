/*
 * XREFs of ?GetCanonicalName@CExplorerCommandOnUICommand@@UEAAJPEAU_GUID@@@Z @ 0x180357A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetCanonicalName(CExplorerCommandOnUICommand *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4), a2);
}
