/*
 * XREFs of ??_GCAsimovUploader@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003E24
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 * Callees:
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800040B8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CAsimovUploader *__fastcall Microsoft::Diagnostics::CAsimovUploader::`scalar deleting destructor'(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  Microsoft::Diagnostics::CAsimovUploader::~CAsimovUploader(this);
  operator delete(this);
  return this;
}
