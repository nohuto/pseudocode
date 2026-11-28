/*
 * XREFs of ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z @ 0x1800A79E8
 * Callers:
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800A2F2C (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800A7708 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURAT.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800AB538 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURAT.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(unsigned __int16 *Src)
{
  char v2; // di
  char v3; // bl
  const wchar_t *v4; // rdx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rdx
  const wchar_t *v7; // rcx
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  _QWORD v11[4]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v12[4]; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v13[4]; // [rsp+78h] [rbp+27h] BYREF

  v2 = 0;
  std::wstring::wstring((char *)v13, Src);
  v3 = 1;
  v4 = (const wchar_t *)qword_18026E4D0;
  if ( (unsigned __int64)qword_18026E4E8 >= 8 )
    v4 = (const wchar_t *)qword_18026E4D0[0];
  v5 = (const wchar_t *)v13;
  if ( v13[3] >= 8uLL )
    v5 = (const wchar_t *)v13[0];
  if ( !_o__wcsicmp(v5, v4) )
    goto LABEL_16;
  std::wstring::wstring((char *)v12, Src);
  v3 = 3;
  v6 = (const wchar_t *)qword_18026E4F0;
  if ( (unsigned __int64)qword_18026E508 >= 8 )
    v6 = (const wchar_t *)qword_18026E4F0[0];
  v7 = (const wchar_t *)v12;
  if ( v12[3] >= 8uLL )
    v7 = (const wchar_t *)v12[0];
  if ( !_o__wcsicmp(v7, v6) )
    goto LABEL_16;
  std::wstring::wstring((char *)v11, Src);
  v3 = 7;
  v8 = (const wchar_t *)qword_18026E510;
  if ( (unsigned __int64)qword_18026E528 >= 8 )
    v8 = (const wchar_t *)qword_18026E510[0];
  v9 = (const wchar_t *)v11;
  if ( v11[3] >= 8uLL )
    v9 = (const wchar_t *)v11[0];
  if ( !_o__wcsicmp(v9, v8) )
LABEL_16:
    v2 = 1;
  if ( (v3 & 4) != 0 )
  {
    v3 &= ~4u;
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  if ( (v3 & 2) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return v2;
}
