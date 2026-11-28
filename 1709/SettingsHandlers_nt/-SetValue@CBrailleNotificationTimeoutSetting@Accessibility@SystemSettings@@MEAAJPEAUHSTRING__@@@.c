/*
 * XREFs of ?SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18001CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001C8D0 (-SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAE.c)
 *     ?_Reset0@?$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAVCursorRepresentationSettings@Accessibility@SystemSettings@@PEAV_Ref_count_base@2@@Z @ 0x180026034 (-_Reset0@-$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAV.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::SetValue(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        HSTRING a2)
{
  void **StringRawBuffer; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  std::_Ref_count_base *v8[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h]
  void *v10[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = -2LL;
  try
  {
    StringRawBuffer = (void **)WindowsGetStringRawBuffer(a2, 0LL);
    std::wstring::wstring(v10, StringRawBuffer);
    *(_OWORD *)v8 = 0LL;
    v3 = *((_QWORD *)&xmmword_1803B6C50 + 1);
    v4 = xmmword_1803B6C50;
    if ( *((_QWORD *)&xmmword_1803B6C50 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_1803B6C50 + 1) + 8LL));
    std::_Ptr_base<SystemSettings::Accessibility::CursorRepresentationSettings>::_Reset0(v8, v4, v3);
    v5 = SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::SetNotificationTimeout(
           (_DWORD *)v8[0],
           (__int64)v10);
    if ( v8[1] )
      std::_Ref_count_base::_Decref(v8[1]);
    std::wstring::~wstring(v10);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x925,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v6);
  }
  return result;
}
