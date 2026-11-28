/*
 * XREFs of ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18007B518
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::SettingsEndpoint *__fastcall Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
        Microsoft::Diagnostics::SettingsEndpoint *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  std::wstring::wstring((__int64)this);
  std::wstring::wstring((__int64)this + 32);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 17);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  std::wstring::wstring((__int64)this + 80);
  std::wstring::wstring((__int64)this + 112);
  *((_DWORD *)this + 36) = *((_DWORD *)a2 + 36);
  *((_QWORD *)this + 19) = *((_QWORD *)a2 + 19);
  *((_QWORD *)this + 20) = *((_QWORD *)a2 + 20);
  std::wstring::wstring((__int64)this + 168);
  *((_BYTE *)this + 200) = *((_BYTE *)a2 + 200);
  *((_BYTE *)this + 201) = *((_BYTE *)a2 + 201);
  *((_BYTE *)this + 202) = *((_BYTE *)a2 + 202);
  *((_BYTE *)this + 203) = *((_BYTE *)a2 + 203);
  *((_BYTE *)this + 204) = *((_BYTE *)a2 + 204);
  return this;
}
