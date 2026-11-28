/*
 * XREFs of ?GenerateGuidString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180086AFC
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18003E1CC (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 * Callees:
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001B8BC (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::Utils::GenerateGuidString(char *a1, char a2)
{
  HRESULT v4; // eax
  GUID rguid; // [rsp+38h] [rbp-80h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v4 = CoCreateGuid(&rguid);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1998LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  if ( !StringFromGUID2(&rguid, sz, 40) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2001LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  std::wstring::wstring(a1, (char *)sz);
  if ( a2 && !Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString((__int64)a1) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2007LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  return a1;
}
