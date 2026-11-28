/*
 * XREFs of ??1CAutoDeleteFile@@QEAA@XZ @ 0x1800C897C
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload_::_1_::dtor$4 @ 0x18008E433 (_Microsoft--Diagnostics--CSettingsManager--PerformNamespaceDownload_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CSettingsDownloader::ConvertScenariosToXml_::_1_::dtor$2 @ 0x1800EF5D0 (_Microsoft--Diagnostics--CSettingsDownloader--ConvertScenariosToXml_--_1_--dtor$2.c)
 * Callees:
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x1800733B8 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall CAutoDeleteFile::~CAutoDeleteFile(CAutoDeleteFile *this)
{
  char *v2; // rcx

  CAutoDeleteFile::Close(this);
  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
}
