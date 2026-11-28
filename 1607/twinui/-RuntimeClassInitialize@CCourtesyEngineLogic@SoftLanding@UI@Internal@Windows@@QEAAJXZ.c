/*
 * XREFs of ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180518498
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x180517D78 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18051822C (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z @ 0x1805186AC (-SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180585BC8 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  int ItemTimesFromRegistry; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SHRegGetDWORDWithDefault(
    (HKEY)this,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
    L"MaximumCreativeCount",
    3u,
    (unsigned int *)this + 6);
  v2 = SetTimeValueFromRegistryWithDefault(L"LastCreativeExpirationTime", 0x12Cu, (unsigned __int64 *)this + 2);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 89LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v2 = SetTimeValueFromRegistryWithDefault(L"CreativeCountInterval", 0x15180u, (unsigned __int64 *)this + 4);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 91LL;
    goto LABEL_3;
  }
  v2 = SetTimeValueFromRegistryWithDefault(L"VisibleExpiration", 0x258u, (unsigned __int64 *)this + 5);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 93LL;
    goto LABEL_3;
  }
  ItemTimesFromRegistry = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry((RTL_SRWLOCK *)this);
  v7 = ItemTimesFromRegistry;
  if ( ItemTimesFromRegistry >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    (const char *)(unsigned int)ItemTimesFromRegistry);
  return v7;
}
