/*
 * XREFs of ?StringToVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4VortexRegion@23@@Z @ 0x1800D1978
 * Callers:
 *     ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D1564 (-CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EndpointConfig::StringToVortexRegion(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v5; // edi
  void ***i; // r15
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rcx
  bool v9; // bl
  wchar_t *String1[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( a2[2] )
  {
    v5 = 0;
    for ( i = (void ***)off_180128A28; ; ++i )
    {
      std::wstring::wstring((void **)String1, *i);
      v7 = a2[3] < 8uLL ? (const wchar_t *)a2 : (const wchar_t *)*a2;
      v8 = (const wchar_t *)String1;
      if ( String1[3] >= (wchar_t *)8 )
        v8 = String1[0];
      v9 = _wcsicmp(v8, v7) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v9 )
        break;
      if ( (unsigned int)++v5 >= 5 )
      {
        *a3 = 5;
        return 2147500037LL;
      }
    }
    *a3 = v5;
  }
  else
  {
    *a3 = 0;
  }
  return 0LL;
}
