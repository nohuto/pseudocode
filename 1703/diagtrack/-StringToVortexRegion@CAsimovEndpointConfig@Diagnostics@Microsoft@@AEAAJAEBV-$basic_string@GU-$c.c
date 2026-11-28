/*
 * XREFs of ?StringToVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4VortexRegion@23@@Z @ 0x180019680
 * Callers:
 *     ?CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800199EC (-CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovEndpointConfig::StringToVortexRegion(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        const char *a4)
{
  __int64 i; // rdi
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  bool v9; // bl
  __int64 result; // rax
  _QWORD Src[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( a2[2] )
    {
      for ( i = 0LL; (unsigned int)i < 7; i = (unsigned int)(i + 1) )
      {
        std::wstring::wstring(Src, (void *)(&Microsoft::Diagnostics::CAsimovEndpointConfig::k_vortexRegionNames)[i]);
        if ( a2[3] >= 8uLL )
          v7 = (_QWORD *)*a2;
        else
          v7 = a2;
        v8 = Src;
        if ( Src[3] >= 8uLL )
          v8 = (_QWORD *)Src[0];
        v9 = (unsigned int)_o__wcsicmp(v8, v7) == 0;
        std::wstring::_Tidy_deallocate_only(Src);
        if ( v9 )
        {
          *a3 = i;
          return 0LL;
        }
      }
      *a3 = 7;
      result = 2147500037LL;
    }
    else
    {
      *a3 = 0;
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
                           a4);
  }
  return result;
}
