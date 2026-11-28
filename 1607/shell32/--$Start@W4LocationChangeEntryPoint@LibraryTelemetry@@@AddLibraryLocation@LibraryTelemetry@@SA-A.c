/*
 * XREFs of ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x1804D505C
 * Callers:
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5660 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804DDA10 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804E0680 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804D50A0 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x1804D628C (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall LibraryTelemetry::AddLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
        struct wil::details::IFailureCallback *a1,
        unsigned int *a2)
{
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(a1);
  *(_QWORD *)a1 = &LibraryTelemetry::AddLibraryLocation::`vftable';
  LibraryTelemetry::AddLibraryLocation::StartActivity(a1, *a2);
  return a1;
}
