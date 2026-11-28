/*
 * XREFs of ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z @ 0x18009CA4C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D1E4 (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UD.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009CB64 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::PdcNetworkActivation *__fastcall Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        void *a2,
        unsigned __int16 *a3,
        char a4)
{
  _QWORD *v6; // rdi

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0LL;
  v6 = (_QWORD *)((char *)this + 48);
  std::wstring::wstring((char *)this + 48, a3);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_BYTE *)this + 96) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::PdcNetworkActivation *)((char *)this + 104), 258);
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 5) = 300;
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  *((_QWORD *)this + 4) = v6;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  if ( a4 )
    Microsoft::Diagnostics::PdcNetworkActivation::Activate(this);
  return this;
}
