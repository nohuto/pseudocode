/*
 * XREFs of ??1PersistLastLocation@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1804A30FC
 * Callers:
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$0 @ 0x1804A36B0 (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804639CC (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::PersistLastLocation::~PersistLastLocation(
        FilePickerTelemetryDesktop::PersistLastLocation *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
