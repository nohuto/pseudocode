/*
 * XREFs of ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18001EF68
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CSettingsEndpoint *__fastcall Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(
        Microsoft::Diagnostics::CSettingsEndpoint *this,
        const struct Microsoft::Diagnostics::CSettingsEndpoint *a2)
{
  std::wstring::wstring(this, a2);
  std::wstring::wstring((char *)this + 32, (char *)a2 + 32);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 17);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  std::wstring::wstring((char *)this + 80, (char *)a2 + 80);
  std::wstring::wstring((char *)this + 112, (char *)a2 + 112);
  *((_DWORD *)this + 36) = *((_DWORD *)a2 + 36);
  *((_QWORD *)this + 19) = *((_QWORD *)a2 + 19);
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  *((_BYTE *)this + 161) = *((_BYTE *)a2 + 161);
  *((_BYTE *)this + 162) = *((_BYTE *)a2 + 162);
  *((_BYTE *)this + 163) = *((_BYTE *)a2 + 163);
  return this;
}
