/*
 * XREFs of ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B1310
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800B2858 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800B41FC (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x18013A3AC (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18005AB58 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E938 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash()
{
  unsigned __int64 v0; // r10
  unsigned __int64 v1; // rdx
  unsigned __int8 *v2; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  unsigned __int8 **v5; // rax
  unsigned __int8 **v6; // rax
  unsigned __int8 **v7; // rax
  unsigned __int8 **v8; // rax
  unsigned __int8 **v9; // rcx
  unsigned int v10; // ebx
  unsigned __int8 *v12[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-18h]
  unsigned __int64 v14; // [rsp+40h] [rbp-10h]

  std::wstring::wstring((__int64)v12);
  Microsoft::Diagnostics::Utils::String::ToLowercase((char *)v12);
  v0 = v13;
  v1 = v14;
  v2 = v12[0];
  if ( v13 > 2 )
  {
    v3 = 0LL;
    v4 = 2LL;
    do
    {
      v5 = v12;
      if ( v1 >= 8 )
        v5 = (unsigned __int8 **)v2;
      if ( *(_WORD *)((char *)v5 + v3 + 2) == 58 )
      {
        v6 = v12;
        if ( v1 >= 8 )
          v6 = (unsigned __int8 **)v2;
        if ( *(_WORD *)((char *)v6 + v3 + 4) == 92 )
        {
          v7 = v12;
          if ( v1 >= 8 )
            v7 = (unsigned __int8 **)v2;
          if ( (unsigned __int16)(*(_WORD *)((char *)v7 + v3) - 97) <= 0x19u )
          {
            v8 = v12;
            if ( v1 >= 8 )
              v8 = (unsigned __int8 **)v2;
            *(_WORD *)((char *)v8 + v3) = 99;
            v1 = v14;
            v0 = v13;
            v2 = v12[0];
          }
        }
      }
      v3 += 2LL;
      ++v4;
    }
    while ( v4 < v0 );
  }
  v9 = v12;
  if ( v1 >= 8 )
    v9 = (unsigned __int8 **)v2;
  v10 = std::_Hash_bytes((const unsigned __int8 *)v9, 2 * v0);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return v10;
}
