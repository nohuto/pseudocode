/*
 * XREFs of ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801DBAAC
 * Callers:
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801C2DD0 (-GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180092F78 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801DB618 (--$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801DC178 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance(
        HSTRING a1,
        int a2,
        const struct Windows::Data::Input::RadialControllerTool *a3,
        struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry **a4)
{
  const char *v7; // r9
  __int64 result; // rax
  int ToolSummary; // eax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-68h] BYREF
  HSTRING v15[2]; // [rsp+28h] [rbp-60h] BYREF
  void *v16[4]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15[1] = (HSTRING)-2LL;
  v15[0] = a1;
  try
  {
    *a4 = 0LL;
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry,>((__int64)&v14);
    if ( v14 )
    {
      v16[3] = (void *)7;
      v16[2] = 0LL;
      LOWORD(v16[0]) = 0;
      ToolSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
                      (char *)a3 + 72,
                      v16);
      if ( ToolSummary < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          55LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)ToolSummary);
      v10 = v14;
      if ( (void **)(v14 + 296) != v16 )
      {
        std::wstring::assign((_QWORD *)(v14 + 296), v16, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v10 = v14;
      }
      v11 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v10 + 256), v15);
      v12 = v11;
      if ( v11 >= 0 )
      {
        *(_DWORD *)(v14 + 328) = a2;
        v13 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v14;
        if ( (const struct Windows::Data::Input::RadialControllerTool *)(v14 + 264) != (const struct Windows::Data::Input::RadialControllerTool *)((char *)a3 + 40) )
        {
          std::wstring::assign((_QWORD *)(v14 + 264), (_QWORD *)a3 + 5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v13 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v14;
        }
        v14 = 0LL;
        *a4 = v13;
        std::wstring::_Tidy(v16, 1, 0LL);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v14);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy(v16, 1, 0LL);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v14);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v14);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ercustomapptoolcollectionentry.cpp",
                           v7);
  }
  return result;
}
