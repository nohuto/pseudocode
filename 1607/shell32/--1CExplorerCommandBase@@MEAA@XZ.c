/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18017CBB8
 * Callers:
 *     ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x18017CC00 (--_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x1802CE1C0 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x180342190 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x18034F770 (--_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x18034F7E0 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x18034F850 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x18037D40C (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 1);
}
