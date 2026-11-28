/*
 * XREFs of ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180011CB4
 * Callers:
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x1800117C8 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x18004E540 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800134D4 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800143C0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(__int64 a1)
{
  __int64 v1; // rcx
  unsigned __int64 v2; // r10
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdx
  _QWORD *v5; // r8
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD v12[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-18h]
  unsigned __int64 v14; // [rsp+40h] [rbp-10h]

  std::wstring::wstring(v12, a1);
  Microsoft::Diagnostics::Utils::String::ToLowercase(v12);
  v2 = v13;
  if ( v13 > 2 )
  {
    v1 = 0LL;
    v3 = 2LL;
    v4 = v14;
    v5 = (_QWORD *)v12[0];
    do
    {
      v6 = v12;
      if ( v4 >= 8 )
        v6 = v5;
      if ( *(_WORD *)((char *)v6 + v1 + 2) == 58 )
      {
        v9 = v12;
        if ( v4 >= 8 )
          v9 = v5;
        if ( *(_WORD *)((char *)v9 + v1 + 4) == 92 )
        {
          v10 = v12;
          if ( v4 >= 8 )
            v10 = v5;
          if ( (unsigned __int16)(*(_WORD *)((char *)v10 + v1) - 97) <= 0x19u )
          {
            v11 = v12;
            if ( v4 >= 8 )
              v11 = v5;
            *(_WORD *)((char *)v11 + v1) = 99;
            v4 = v14;
            v2 = v13;
            v5 = (_QWORD *)v12[0];
          }
        }
      }
      v1 += 2LL;
      ++v3;
    }
    while ( v3 < v2 );
  }
  v7 = std::hash<std::wstring>::operator()(v1, v12);
  std::wstring::_Tidy_deallocate_only(v12);
  return v7;
}
