/*
 * XREFs of ??1?$static_lazy@VDisplaySettingsLogging@@@details@wil@@QEAA@XZ @ 0x18000C9B8
 * Callers:
 *     ??__Fwrapper@?1??Instance@DisplaySettingsLogging@@KAPEAV1@XZ@YAXXZ @ 0x1800183D0 (--__Fwrapper@-1--Instance@DisplaySettingsLogging@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

int __fastcall wil::details::static_lazy<DisplaySettingsLogging>::~static_lazy<DisplaySettingsLogging>(__int64 a1)
{
  int result; // eax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  result = InitOnceBeginInitialize(&`DisplaySettingsLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&v2, &v3);
  if ( result )
  {
    if ( !(_DWORD)v2 )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  }
  return result;
}
