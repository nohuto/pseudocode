/*
 * XREFs of ?ReceiveSetting@COsEvents@Diagnostics@Microsoft@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x18006C190
 * Callers:
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 * Callees:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

char __fastcall Microsoft::Diagnostics::COsEvents::ReceiveSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  char v5; // di
  _QWORD *v7; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx

  v5 = 0;
  v7 = a2;
  if ( a2[3] >= 8uLL )
    v7 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v7, L"UTC:AppInteractivitySummary") )
  {
    if ( a4[3] < 8uLL )
      v10 = a4;
    else
      v10 = (_QWORD *)*a4;
    if ( (unsigned int)_o__wcsicmp(v10, L"AISFlags") )
    {
      if ( a4[3] < 8uLL )
        v11 = a4;
      else
        v11 = (_QWORD *)*a4;
      if ( (unsigned int)_o__wcsicmp(v11, L"AIDPFlags") )
      {
        if ( a4[3] < 8uLL )
          v12 = a4;
        else
          v12 = (_QWORD *)*a4;
        if ( (unsigned int)_o__wcsicmp(v12, L"AISPeriodInS") )
        {
          if ( a4[3] >= 8uLL )
            a4 = (_QWORD *)*a4;
          if ( (unsigned int)_o__wcsicmp(a4, L"AISBitPeriodInS") )
            return v5;
          *(_BYTE *)(a1 + 52) = 1;
          *(_DWORD *)(a1 + 48) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a5);
        }
        else
        {
          *(_BYTE *)(a1 + 44) = 1;
          *(_DWORD *)(a1 + 40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a5);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 36) = 1;
        *(_DWORD *)(a1 + 32) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a5);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 28) = 1;
      *(_DWORD *)(a1 + 24) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a5);
    }
    return 1;
  }
  return v5;
}
