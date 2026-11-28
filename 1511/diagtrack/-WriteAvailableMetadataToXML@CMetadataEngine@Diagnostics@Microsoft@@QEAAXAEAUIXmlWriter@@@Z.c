/*
 * XREFs of ?WriteAvailableMetadataToXML@CMetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z @ 0x1800C77F0
 * Callers:
 *     ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800D465C (-WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x180087F80 (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??$WriteInfoToXML@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800C7070 (--$WriteInfoToXML@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Utils@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::CMetadataEngine *this,
        struct IXmlWriter *a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  _QWORD *v6; // rsi
  __int64 *v7; // rax
  __int64 *i; // rax
  void *v9[4]; // [rsp+38h] [rbp-60h] BYREF
  int v10; // [rsp+58h] [rbp-40h]

  v4 = (__int64 *)*((_QWORD *)this + 8);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = v5 + 4;
    v9[3] = (void *)7;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    v10 = 0;
    if ( Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)this, v5 + 4, v9) )
    {
      if ( (unsigned __int64)v5[7] >= 8 )
        v6 = (_QWORD *)*v6;
      Microsoft::Diagnostics::Utils::WriteInfoToXML<std::wstring>(
        (__int64)a2,
        (__int64)L"metadata",
        (__int64)v6,
        (unsigned __int16 *)v9);
    }
    std::wstring::_Tidy(v9, 1, 0LL);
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
