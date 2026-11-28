/*
 * XREFs of ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004575C
 * Callers:
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x18001CC84 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B280C (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 * Callees:
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CB90 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045860 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(_QWORD *a1)
{
  __int64 v1; // rcx
  unsigned __int64 v2; // r10
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdx
  char *v5; // r8
  char *v6; // rax
  unsigned int v7; // ebx
  char *v9; // rax
  char *v10; // rax
  char *v11; // rax
  char v12[16]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-18h]
  unsigned __int64 v14; // [rsp+40h] [rbp-10h]

  std::wstring::wstring((__int64)v12, a1);
  Microsoft::Diagnostics::Utils::ToLowercase(v12);
  v2 = v13;
  if ( v13 > 2 )
  {
    v1 = 0LL;
    v3 = 2LL;
    v4 = v14;
    v5 = *(char **)v12;
    do
    {
      v6 = v12;
      if ( v4 >= 8 )
        v6 = v5;
      if ( *(_WORD *)&v6[v1 + 2] == 58 )
      {
        v9 = v12;
        if ( v4 >= 8 )
          v9 = v5;
        if ( *(_WORD *)&v9[v1 + 4] == 92 )
        {
          v10 = v12;
          if ( v4 >= 8 )
            v10 = v5;
          if ( (unsigned __int16)(*(_WORD *)&v10[v1] - 97) <= 0x19u )
          {
            v11 = v12;
            if ( v4 >= 8 )
              v11 = v5;
            *(_WORD *)&v11[v1] = 99;
            v4 = v14;
            v2 = v13;
            v5 = *(char **)v12;
          }
        }
      }
      v1 += 2LL;
      ++v3;
    }
    while ( v3 < v2 );
  }
  v7 = std::hash<std::wstring>::operator()(v1, v12);
  std::wstring::_Tidy(v12, 1, 0LL);
  return v7;
}
