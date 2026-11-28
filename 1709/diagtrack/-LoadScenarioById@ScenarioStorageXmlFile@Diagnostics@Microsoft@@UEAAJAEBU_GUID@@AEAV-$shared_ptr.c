/*
 * XREFs of ?LoadScenarioById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E20C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180060104 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 *     ?LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800E2284 (-LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU.c)
 *     ?LocateScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK2AEAW4ScenarioType@@@Z @ 0x1800E2CA0 (-LocateScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenarioById(__int64 a1, int a2, _QWORD *a3)
{
  std::_Ref_count_base *v6; // rcx
  const WCHAR *v7; // rcx
  int StringFromFile; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  unsigned int ScenarioFromString; // ebx
  unsigned int v13; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v14[4]; // [rsp+34h] [rbp-74h] BYREF
  int v15; // [rsp+38h] [rbp-70h] BYREF
  __int64 v16; // [rsp+40h] [rbp-68h]
  _QWORD v17[2]; // [rsp+48h] [rbp-60h] BYREF
  __m128i si128; // [rsp+58h] [rbp-50h]
  __int64 *v19[2]; // [rsp+68h] [rbp-40h] BYREF
  __m128i v20; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v16 = -2LL;
  try
  {
    v6 = (std::_Ref_count_base *)a3[1];
    a3[1] = 0LL;
    *a3 = 0LL;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v17[0]) = 0;
    v13 = 0;
    v15 = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioStorageXmlFile::LocateScenario(
                            a1,
                            a2,
                            (unsigned int)v17,
                            (unsigned int)&v13,
                            (__int64)&v15,
                            (__int64)v14) )
    {
      v20 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(v19[0]) = 0;
      v7 = (const WCHAR *)v17;
      if ( si128.m128i_i64[1] >= 8uLL )
        v7 = (const WCHAR *)v17[0];
      StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(v7, v13, v15, v19);
      v9 = StringFromFile;
      if ( StringFromFile >= 0 )
      {
        ScenarioFromString = Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenarioFromString(a1, v19, a3);
        std::string::_Tidy_deallocate((__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v17);
        result = ScenarioFromString;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)StringFromFile);
        std::string::_Tidy_deallocate((__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v17);
        result = v9;
      }
    }
    else
    {
      std::wstring::_Tidy_deallocate((__int64)v17);
      result = 2147943568LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x32,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v10);
  }
  return result;
}
