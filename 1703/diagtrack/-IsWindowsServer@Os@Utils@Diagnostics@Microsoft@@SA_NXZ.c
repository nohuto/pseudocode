/*
 * XREFs of ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800721C0
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180072278 (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::Utils::Os::IsWindowsServer(void)
{
  _WORD *v0; // rax
  __int64 v1; // rdx
  const wchar_t *v2; // r8
  unsigned __int8 v3; // bl
  _QWORD Src[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  unsigned __int64 v7; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v7 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetDeviceClass(Src) >= 0 )
  {
    v0 = v7 < 8 ? Src : (_WORD *)Src[0];
    if ( v6 == 14 )
    {
      v1 = 14LL;
      v2 = L"Windows.Server";
      while ( *v0 == *v2 )
      {
        ++v0;
        ++v2;
        if ( !--v1 )
        {
          v3 = 1;
          goto LABEL_10;
        }
      }
    }
  }
  v3 = 0;
LABEL_10:
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return v3;
}
