/*
 * XREFs of ??_GCAsimovUploader@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180086720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800861E0 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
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
