/*
 * XREFs of ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ11111@Z @ 0x18002A07C
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x180053620 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x18007C390 (-Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CAFA0 (-LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?InternalClose@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180061CF0 (-InternalClose@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAKPEAUHKEY__@@PEBG@Z @ 0x1800C9004 (-GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAKPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall Microsoft::Diagnostics::CDatabase::GetScenarioCounters(
        __int64 a1,
        const WCHAR *a2,
        LSTATUS *a3,
        LSTATUS *a4,
        LSTATUS *a5,
        LSTATUS *a6,
        LSTATUS *a7,
        LSTATUS *a8)
{
  LSTATUS result; // eax
  Microsoft::Diagnostics::CDatabase *v11; // rcx
  unsigned int v12; // ebx
  int LastError; // eax
  int phkResult; // [rsp+20h] [rbp-30h]
  const unsigned int *v15; // [rsp+38h] [rbp-18h] BYREF
  HKEY v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v15 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  v16 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  result = RegOpenKeyExW(*(HKEY *)(a1 + 8), a2, 0, 0x20019u, &v16);
  v12 = result;
  if ( result && result != 2 && result != 1018 )
  {
    if ( result > 0 )
      v12 = (unsigned __int16)result | 0x80070000;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)v12,
      phkResult);
    __debugbreak();
  }
  if ( a3 )
  {
    if ( result )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, v16, L"SetupCount");
    *a3 = result;
  }
  if ( a4 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, v16, L"CompletionReportCount");
    *a4 = result;
  }
  if ( a5 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, v16, L"CancelReportCount");
    *a5 = result;
  }
  if ( a6 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, v16, L"FailureReportCount");
    *a6 = result;
  }
  if ( a7 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, v16, L"CompletionEscalationCount");
    *a7 = result;
  }
  if ( a8 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, v16, L"FailureEscalationCount");
    *a8 = result;
  }
  v15 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  if ( v16 )
  {
    result = Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::InternalClose(&v15);
    if ( !(_BYTE)result )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x1800A5327LL);
    }
  }
  return result;
}
