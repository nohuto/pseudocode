/*
 * XREFs of ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x180467528
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x180467E34 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x180467F88 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180458F08 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::CLibraryAddLocationTask(CLibraryAddLocationTask *this)
{
  *((_QWORD *)this + 4) = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (CLibraryAddLocationTask *)((char *)this + 40),
    (__int64)"AddLibraryLocation");
  *((_QWORD *)this + 5) = &LibraryTelemetry::AddLibraryLocation::`vftable';
  return this;
}
