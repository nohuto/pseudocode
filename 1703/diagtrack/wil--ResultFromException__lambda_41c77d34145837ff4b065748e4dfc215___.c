/*
 * XREFs of wil::ResultFromException__lambda_41c77d34145837ff4b065748e4dfc215___ @ 0x18016F854
 * Callers:
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x18016FEFC (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_41c77d34145837ff4b065748e4dfc215___(__int64 a1)
{
  _QWORD *v2; // rdx
  void **v3; // rax
  wil *v4; // rcx
  __int64 result; // rax
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF

  try
  {
    v2 = *(_QWORD **)(a1 + 8);
    if ( v2[3] >= 8uLL )
      v2 = (_QWORD *)*v2;
    v3 = (void **)Microsoft::Diagnostics::Utils::String::VPrintf(v6, v2, **(_QWORD **)(a1 + 16));
    std::wstring::operator=(*(void ***)a1, v3);
    std::wstring::_Tidy_deallocate_only((__int64)v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
