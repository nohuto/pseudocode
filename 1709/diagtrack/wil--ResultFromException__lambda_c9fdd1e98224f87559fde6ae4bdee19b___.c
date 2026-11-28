/*
 * XREFs of wil::ResultFromException__lambda_c9fdd1e98224f87559fde6ae4bdee19b___ @ 0x180177BD8
 * Callers:
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x1801782D0 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_c9fdd1e98224f87559fde6ae4bdee19b___(__int64 a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rax
  wil *v4; // rcx
  __int64 result; // rax
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF

  try
  {
    v2 = *(_QWORD **)(a1 + 8);
    if ( v2[3] >= 8uLL )
      v2 = (_QWORD *)*v2;
    v3 = Microsoft::Diagnostics::Utils::String::VPrintf(v6, v2, **(_QWORD **)(a1 + 16));
    std::wstring::operator=(*(_OWORD **)a1, v3);
    std::wstring::_Tidy_deallocate((__int64)v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
