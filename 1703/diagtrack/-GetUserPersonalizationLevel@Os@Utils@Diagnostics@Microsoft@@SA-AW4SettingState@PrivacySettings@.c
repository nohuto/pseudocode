/*
 * XREFs of ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180076244
 * Callers:
 *     ?HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F9BC (-HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     _lambda_45f57f638af1e61ce63dbc919fcc3167_::operator() @ 0x1800E9A5C (_lambda_45f57f638af1e61ce63dbc919fcc3167_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(__int64 a1)
{
  _QWORD *v1; // rax
  const unsigned __int16 *v2; // rax
  int Dword; // ebx
  const GUID *v4; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  unsigned int v8; // [rsp+30h] [rbp-78h] BYREF
  __int64 v9; // [rsp+38h] [rbp-70h]
  _QWORD v10[4]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD Src[5]; // [rsp+60h] [rbp-48h] BYREF
  int v12; // [rsp+88h] [rbp-20h]
  int v13; // [rsp+8Ch] [rbp-1Ch]

  v9 = -2LL;
  v8 = 0;
  v1 = std::operator+<unsigned short>(Src, a1, L"\\");
  v2 = (const unsigned __int16 *)std::operator+<unsigned short>(
                                   v10,
                                   v1,
                                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy");
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_USERS,
            v2,
            (const WCHAR *)L"TailoredExperiencesWithDiagnosticDataEnabled",
            &v8);
  std::wstring::_Tidy_deallocate_only((__int64)v10);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( Dword < 0 )
    return 2LL;
  LODWORD(v4) = v8;
  if ( v8 >= 3 )
    return 2LL;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      Src[4] = &v8;
      v12 = 4;
      v13 = 0;
      TlgWrite(v6, &unk_1801C98FC, v7, v4, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      LODWORD(v4) = v8;
    }
  }
  return (unsigned int)v4;
}
