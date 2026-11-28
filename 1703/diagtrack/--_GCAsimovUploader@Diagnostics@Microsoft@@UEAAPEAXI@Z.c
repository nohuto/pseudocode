/*
 * XREFs of ??_GCAsimovUploader@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D4BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D4670 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CAsimovUploader *__fastcall Microsoft::Diagnostics::CAsimovUploader::`scalar deleting destructor'(
        Microsoft::Diagnostics::CAsimovUploader *this,
        char a2)
{
  Microsoft::Diagnostics::CAsimovUploader::~CAsimovUploader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
