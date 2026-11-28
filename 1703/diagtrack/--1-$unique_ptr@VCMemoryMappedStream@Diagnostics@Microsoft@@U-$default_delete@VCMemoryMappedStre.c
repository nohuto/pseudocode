/*
 * XREFs of ??1?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800EE3E0
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsDownloader::ConvertScenariosToXml_::_1_::dtor$0 @ 0x1800EF5B8 (_Microsoft--Diagnostics--CSettingsDownloader--ConvertScenariosToXml_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSettingsDownloader::ConvertScenariosToXml_::_1_::dtor$3 @ 0x1800EF5DC (_Microsoft--Diagnostics--CSettingsDownloader--ConvertScenariosToXml_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  const void *v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = (const void *)v1[1];
    if ( v2 )
      UnmapViewOfFile(v2);
    operator delete(v1);
  }
}
