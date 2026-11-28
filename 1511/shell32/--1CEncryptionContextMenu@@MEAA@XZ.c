/*
 * XREFs of ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1802D43CC
 * Callers:
 *     ??_GCEncryptionContextMenu@@MEAAPEAXI@Z @ 0x1802D4468 (--_GCEncryptionContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803468CC (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

void __fastcall CEncryptionContextMenu::~CEncryptionContextMenu(CEncryptionContextMenu *this)
{
  CFilePropSheetPage *v2; // rcx

  *(_QWORD *)this = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 12);
  v2 = (CFilePropSheetPage *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
    CFilePropSheetPage::Release(v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
