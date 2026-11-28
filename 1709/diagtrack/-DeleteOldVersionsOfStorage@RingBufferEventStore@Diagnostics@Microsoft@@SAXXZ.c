/*
 * XREFs of ?DeleteOldVersionsOfStorage@RingBufferEventStore@Diagnostics@Microsoft@@SAXXZ @ 0x180038C58
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::RingBufferEventStore::DeleteOldVersionsOfStorage(void)
{
  char **v0; // rax
  char **v1; // rax
  char **v2; // rax
  char **v3; // rax
  char *Src[4]; // [rsp+28h] [rbp-48h] BYREF
  WCHAR v5[16]; // [rsp+48h] [rbp-28h] BYREF

  std::wstring::wstring((char *)v5, L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v5, 0LL);
  v0 = std::operator+<unsigned short>(Src, v5, L"events00.rbs");
  if ( (unsigned __int64)v0[3] >= 8 )
    v0 = (char **)*v0;
  DeleteFileW((LPCWSTR)v0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v1 = std::operator+<unsigned short>(Src, v5, L"events01.rbs");
  if ( (unsigned __int64)v1[3] >= 8 )
    v1 = (char **)*v1;
  DeleteFileW((LPCWSTR)v1);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v2 = std::operator+<unsigned short>(Src, v5, L"events10.rbs");
  if ( (unsigned __int64)v2[3] >= 8 )
    v2 = (char **)*v2;
  DeleteFileW((LPCWSTR)v2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v3 = std::operator+<unsigned short>(Src, v5, L"events11.rbs");
  if ( (unsigned __int64)v3[3] >= 8 )
    v3 = (char **)*v3;
  DeleteFileW((LPCWSTR)v3);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v5);
}
