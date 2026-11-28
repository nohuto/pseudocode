/*
 * XREFs of ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180051EA8
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?HasReceivedUploadPermission@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800514C8 (-HasReceivedUploadPermission@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  char v2; // di
  int v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  char v6[32]; // [rsp+30h] [rbp-38h] BYREF

  v5 = -2LL;
  v2 = 0;
  v4 = 0;
  std::wstring::wstring(v6, L"DisableAllUploads");
  Microsoft::Diagnostics::SettingsManager::GetSetting(xmmword_18026EA80, v6, &v4);
  std::wstring::_Tidy_deallocate((__int64)v6);
  if ( Microsoft::Diagnostics::AsimovUploadQueue::HasReceivedUploadPermission(this) )
    return v4 == 0;
  return v2;
}
