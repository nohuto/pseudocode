/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18021E310
 * Callers:
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x18021E570 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x18029FA70 (--_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x18029FB00 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x1802B8BB0 (--_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802B8C20 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802B8C80 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x1802E7B50 (--_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
}
