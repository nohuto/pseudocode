/*
 * XREFs of ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804D5290
 * Callers:
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5660 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804DDA10 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804E0680 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x1804E3CF4 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x1804E4020 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804D545C (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

void __fastcall LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(LibraryTelemetry::AddLibraryLocation *this)
{
  *(_QWORD *)this = &LibraryTelemetry::AddLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
