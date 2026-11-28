/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18021FFB4
 * Callers:
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x1802201D0 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x180262860 (--_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x18029C200 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x1802B6CC0 (--_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802B6D30 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802B6D90 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x1802E5DB0 (--_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
