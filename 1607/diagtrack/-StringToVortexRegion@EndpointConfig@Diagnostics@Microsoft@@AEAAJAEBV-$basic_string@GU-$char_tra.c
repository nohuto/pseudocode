/*
 * XREFs of ?StringToVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4VortexRegion@23@@Z @ 0x1800123D8
 * Callers:
 *     ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180012490 (-CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EndpointConfig::StringToVortexRegion(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int v4; // edi
  wchar_t **v5; // r15
  _QWORD *v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  bool v9; // bl
  _QWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( *(_QWORD *)(a2 + 16) )
  {
    v4 = 0;
    v5 = off_180146F70;
    do
    {
      std::wstring::wstring(v11, *v5);
      v6 = v11;
      if ( v11[3] >= 8uLL )
        v6 = (_QWORD *)v11[0];
      v7 = _o__wcsicmp(v6);
      LOBYTE(v8) = 1;
      v9 = v7 == 0;
      std::wstring::_Tidy(v11, v8, 0LL);
      if ( v9 )
      {
        *a3 = v4;
        return 0LL;
      }
      ++v4;
      ++v5;
    }
    while ( v4 < 5 );
    *a3 = 5;
    return 2147500037LL;
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
