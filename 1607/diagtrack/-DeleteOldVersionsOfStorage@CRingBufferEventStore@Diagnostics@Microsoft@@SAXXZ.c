/*
 * XREFs of ?DeleteOldVersionsOfStorage@CRingBufferEventStore@Diagnostics@Microsoft@@SAXXZ @ 0x18004E81C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::CRingBufferEventStore::DeleteOldVersionsOfStorage(void)
{
  const WCHAR *v0; // rax
  const WCHAR *v1; // rax
  const WCHAR *v2; // rax
  const WCHAR *v3; // rax
  _QWORD v4[4]; // [rsp+28h] [rbp-48h] BYREF
  LPWSTR v5[4]; // [rsp+48h] [rbp-28h] BYREF

  std::wstring::wstring((char *)v5, (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v5);
  v0 = (const WCHAR *)std::operator+<unsigned short>(v4, v5, (char *)L"events00.rbs");
  if ( *((_QWORD *)v0 + 3) >= 8uLL )
    v0 = *(const WCHAR **)v0;
  DeleteFileW(v0);
  std::wstring::_Tidy(v4, 1, 0LL);
  v1 = (const WCHAR *)std::operator+<unsigned short>(v4, v5, (char *)L"events01.rbs");
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(const WCHAR **)v1;
  DeleteFileW(v1);
  std::wstring::_Tidy(v4, 1, 0LL);
  v2 = (const WCHAR *)std::operator+<unsigned short>(v4, v5, (char *)L"events10.rbs");
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const WCHAR **)v2;
  DeleteFileW(v2);
  std::wstring::_Tidy(v4, 1, 0LL);
  v3 = (const WCHAR *)std::operator+<unsigned short>(v4, v5, (char *)L"events11.rbs");
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  DeleteFileW(v3);
  std::wstring::_Tidy(v4, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
}
