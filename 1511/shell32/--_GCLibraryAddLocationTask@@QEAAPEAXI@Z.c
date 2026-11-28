/*
 * XREFs of ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x1804E11C4
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1804E1A90 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x1804E1BA8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804E1CE8 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C45E0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804D5834 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::`scalar deleting destructor'(
        CLibraryAddLocationTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  CoTaskMemFree(*((LPVOID *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 3));
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((CLibraryAddLocationTask *)((char *)this + 40));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
