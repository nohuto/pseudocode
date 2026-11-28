/*
 * XREFs of ??1AutoDeleteFile@@QEAA@XZ @ 0x18007C938
 * Callers:
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$2 @ 0x18007F127 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$5 @ 0x18008A6FF (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$5.c)
 * Callees:
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x18007D86C (-Close@AutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall AutoDeleteFile::~AutoDeleteFile(AutoDeleteFile *this)
{
  char *v2; // rcx

  AutoDeleteFile::Close(this);
  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
}
