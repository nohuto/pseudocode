/*
 * XREFs of ??$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA?AV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@0@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1800A18A4
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800A34AC (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData,Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rsi

  v4 = operator new(0x58uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
  {
    std::wstring::wstring((__int64)(v4 + 4));
    std::wstring::wstring((__int64)(v4 + 12));
    *((_BYTE *)v4 + 80) = *(_BYTE *)(a2 + 64);
    *((_BYTE *)v4 + 81) = *(_BYTE *)(a2 + 65);
    v4[21] = *(_DWORD *)(a2 + 68);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(a1, v4 + 4);
  return a1;
}
