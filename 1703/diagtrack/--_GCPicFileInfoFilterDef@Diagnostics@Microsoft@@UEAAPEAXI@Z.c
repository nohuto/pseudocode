/*
 * XREFs of ??_GCPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013BA20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180139B7C (--1CFileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CPicFileInfoFilterDef *__fastcall Microsoft::Diagnostics::CPicFileInfoFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::CPicFileInfoFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::CFileInfoFilterDef::~CFileInfoFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
