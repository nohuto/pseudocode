/*
 * XREFs of ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x180009C08
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009CD8 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
