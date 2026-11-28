/*
 * XREFs of ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H0H@Z @ 0x180278CFC
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014C170 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014EF50 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180150350 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801530E0 (-Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?get_clean_key@UDPEntry@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18027AD7C (-get_clean_key@UDPEntry@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?get_wellformed_key_with_sep@UDPEntry@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x18027AE44 (-get_wellformed_key_with_sep@UDPEntry@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
_FILETIME __fastcall CHX_MTF_DS::UDPEntry::UDPEntry(_FILETIME a1, __int64 a2, int a3)
{
  unsigned __int64 v5; // rbx
  _FILETIME FileTime; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-30h] BYREF

  v8 = -2LL;
  FileTime = a1;
  CHX_MTF_DS::UDPEntry::get_wellformed_key_with_sep();
  ((void (__fastcall *)(_QWORD, _QWORD))CHX_MTF_DS::UDPEntry::get_clean_key)(*(_QWORD *)&a1 + 32LL, a1);
  std::wstring::wstring((_QWORD *)(*(_QWORD *)&a1 + 64LL));
  *(_DWORD *)(*(_QWORD *)&a1 + 96LL) = a3;
  *(_QWORD *)(*(_QWORD *)&a1 + 100LL) = 6LL;
  LODWORD(v5) = 0;
  *(_DWORD *)(*(_QWORD *)&a1 + 108LL) = 0;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
    v5 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
  *(_DWORD *)(*(_QWORD *)&a1 + 112LL) = v5;
  return a1;
}
