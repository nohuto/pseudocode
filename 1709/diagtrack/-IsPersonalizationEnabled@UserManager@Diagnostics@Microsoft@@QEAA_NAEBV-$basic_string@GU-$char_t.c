/*
 * XREFs of ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071A3C
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180070ECC (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071AFC (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172C1C (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(
        Microsoft::Diagnostics::UserManager *this,
        __int64 a2)
{
  char IsSidALoggedInUser; // al
  char IsPersonalizationEnabled; // bl
  __int64 UserSidForSession; // rax
  _OWORD v8[2]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)v8);
  IsSidALoggedInUser = Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(this, a2);
  IsPersonalizationEnabled = 0;
  if ( IsSidALoggedInUser )
    goto LABEL_4;
  if ( *((_DWORD *)this + 46) != -1 )
  {
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(
                          this,
                          (__int64)v9,
                          *((_DWORD *)this + 46));
    std::wstring::operator=(v8, UserSidForSession);
    std::wstring::_Tidy_deallocate((__int64)v9);
LABEL_4:
    IsPersonalizationEnabled = Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled((char *)this + 288, v8);
  }
  std::wstring::_Tidy_deallocate((__int64)v8);
  return IsPersonalizationEnabled;
}
