/*
 * XREFs of ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z @ 0x180099F18
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800D6670 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$WriteInfoElement@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800979A0 (--$WriteInfoElement@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Xml@Utils@Dia.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x180099890 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::MetadataEngine *this,
        struct IXmlWriter *a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  _QWORD *v6; // rdi
  __int64 *v7; // rax
  __int64 *i; // rax
  unsigned __int16 v9[8]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v10; // [rsp+48h] [rbp-50h]
  __int64 v11; // [rsp+50h] [rbp-48h]
  int v12; // [rsp+58h] [rbp-40h]

  v4 = (__int64 *)*((_QWORD *)this + 4);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = v5 + 4;
    v10 = 0LL;
    v11 = 7LL;
    v9[0] = 0;
    v12 = 0;
    if ( Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)this, (__int64)(v5 + 4), (__int64)v9) )
    {
      if ( (unsigned __int64)v5[7] >= 8 )
        v6 = (_QWORD *)*v6;
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<std::wstring>(
        (__int64)a2,
        (__int64)L"metadata",
        (__int64)v6,
        v9);
    }
    std::wstring::_Tidy_deallocate((__int64)v9);
    if ( !*((_BYTE *)v5 + 25) )
    {
      v7 = (__int64 *)v5[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
}
