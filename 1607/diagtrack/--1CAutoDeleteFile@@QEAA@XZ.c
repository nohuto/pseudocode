/*
 * XREFs of ??1CAutoDeleteFile@@QEAA@XZ @ 0x180048EBC
 * Callers:
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18009F944 (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 *     _Microsoft::Diagnostics::Utils::ConvertScenariosToXml_::_1_::dtor$2 @ 0x1800A02AE (_Microsoft--Diagnostics--Utils--ConvertScenariosToXml_--_1_--dtor$2.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     _Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload_::_1_::dtor$4 @ 0x1800A4350 (_Microsoft--Diagnostics--CSettingsManager--PerformNamespaceDownload_--_1_--dtor$4.c)
 * Callees:
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180048EF0 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall CAutoDeleteFile::~CAutoDeleteFile(CAutoDeleteFile *this)
{
  char *v2; // rcx

  CAutoDeleteFile::Close(this);
  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
}
