/*
 * XREFs of ??1?$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x18000BCD4
 * Callers:
 *     ??__Fwrapper@?1??Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ@YAXXZ @ 0x180018BA0 (--__Fwrapper@-1--Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

int __fastcall wil::details::static_lazy<LanguageComponentsInstallerTelemetryProvider>::~static_lazy<LanguageComponentsInstallerTelemetryProvider>(
        __int64 a1)
{
  int result; // eax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  result = InitOnceBeginInitialize(
             &`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&v2,
             &v3);
  if ( result )
  {
    if ( !(_DWORD)v2 )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  }
  return result;
}
