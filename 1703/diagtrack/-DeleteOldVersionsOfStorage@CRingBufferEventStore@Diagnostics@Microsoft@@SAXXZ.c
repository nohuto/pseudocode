/*
 * XREFs of ?DeleteOldVersionsOfStorage@CRingBufferEventStore@Diagnostics@Microsoft@@SAXXZ @ 0x180075A24
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::CRingBufferEventStore::DeleteOldVersionsOfStorage(void)
{
  const WCHAR *v0; // rax
  const WCHAR *v1; // rax
  const WCHAR *v2; // rax
  const WCHAR *v3; // rax
  _QWORD v4[4]; // [rsp+28h] [rbp-48h] BYREF
  const void *Src[4]; // [rsp+48h] [rbp-28h] BYREF

  std::wstring::wstring(Src, L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src);
  v0 = (const WCHAR *)std::operator+<unsigned short>(v4, (__int64)Src, L"events00.rbs");
  if ( *((_QWORD *)v0 + 3) >= 8uLL )
    v0 = *(const WCHAR **)v0;
  DeleteFileW(v0);
  std::wstring::_Tidy_deallocate_only((__int64)v4);
  v1 = (const WCHAR *)std::operator+<unsigned short>(v4, (__int64)Src, L"events01.rbs");
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(const WCHAR **)v1;
  DeleteFileW(v1);
  std::wstring::_Tidy_deallocate_only((__int64)v4);
  v2 = (const WCHAR *)std::operator+<unsigned short>(v4, (__int64)Src, L"events10.rbs");
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const WCHAR **)v2;
  DeleteFileW(v2);
  std::wstring::_Tidy_deallocate_only((__int64)v4);
  v3 = (const WCHAR *)std::operator+<unsigned short>(v4, (__int64)Src, L"events11.rbs");
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  DeleteFileW(v3);
  std::wstring::_Tidy_deallocate_only((__int64)v4);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
}
