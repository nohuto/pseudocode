/*
 * XREFs of ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x1800C9088
 * Callers:
 *     ?IncrementReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x1800671C0 (-IncrementReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z.c)
 *     ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x18007C390 (-Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?IncrementEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x1800CAE00 (-IncrementEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAKPEAUHKEY__@@PEBG@Z @ 0x1800C9004 (-GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAKPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(__int64 a1, const WCHAR *a2, int a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  unsigned __int16 *v11; // rdx
  Microsoft::Diagnostics::CDatabase *v12; // rcx
  const WCHAR *v13; // r8
  const WCHAR *v14; // rdx
  LSTATUS v15; // eax
  const unsigned int *v16; // [rsp+58h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-11h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v19; // [rsp+70h] [rbp-1h]
  LPCWSTR lpValueName[3]; // [rsp+78h] [rbp+7h] BYREF
  unsigned __int64 v21; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v19 = -2LL;
  v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  hKey = 0LL;
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v16);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  v6 = RegCreateKeyExW(*(HKEY *)(a1 + 8), a2, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x80070000;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      162LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v21 = 7LL;
  lpValueName[2] = 0LL;
  LOWORD(lpValueName[0]) = 0;
  if ( a3 )
  {
    v7 = a3 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 != 1 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                187LL,
                (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
                (const char *)0x80070057LL);
              __debugbreak();
            }
            v11 = L"FailureEscalationCount";
          }
          else
          {
            v11 = L"CompletionEscalationCount";
          }
        }
        else
        {
          v11 = L"FailureReportCount";
        }
      }
      else
      {
        v11 = L"CancelReportCount";
      }
    }
    else
    {
      v11 = L"CompletionReportCount";
    }
  }
  else
  {
    v11 = L"SetupCount";
  }
  std::wstring::assign(lpValueName, v11);
  v13 = (const WCHAR *)lpValueName;
  if ( v21 >= 8 )
    v13 = lpValueName[0];
  *(_DWORD *)Data = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v12, hKey, v13) + 1;
  v14 = (const WCHAR *)lpValueName;
  if ( v21 >= 8 )
    v14 = lpValueName[0];
  v15 = RegSetValueExW(hKey, v14, 0, 4u, Data, 4u);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      201LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)(unsigned int)v15);
  std::wstring::_Tidy((void **)lpValueName, 1, 0LL);
  v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v16);
}
