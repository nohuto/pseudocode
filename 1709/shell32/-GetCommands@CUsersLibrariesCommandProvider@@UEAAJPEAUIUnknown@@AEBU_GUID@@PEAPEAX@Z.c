/*
 * XREFs of ?GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18026F780
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x180216118 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CUsersLibrariesCommandProvider::GetCommands(
        CUsersLibrariesCommandProvider *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  return CreateEnumExplorerCommandFromDefArray(a2, (const struct UICOMMAND_DEF *)&off_180509D30, 1u, a3, a4);
}
