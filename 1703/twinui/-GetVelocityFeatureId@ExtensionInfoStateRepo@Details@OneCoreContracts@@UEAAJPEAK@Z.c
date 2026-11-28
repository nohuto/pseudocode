/*
 * XREFs of ?GetVelocityFeatureId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAK@Z @ 0x18022DDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetDwordValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAK@Z @ 0x18022EF78 (-_GetDwordValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAK@Z.c)
 *     ?_HasKey@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEA_N@Z @ 0x18022F144 (-_HasKey@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoStateRepo::GetVelocityFeatureId(
        OneCoreContracts::Details::ExtensionInfoStateRepo *this,
        unsigned int *result)
{
  HRESULT HasKey; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool hasFeatureId; // [rsp+38h] [rbp+10h] BYREF

  *result = 0;
  HasKey = OneCoreContracts::Details::ExtensionInfoStateRepo::_HasKey(this, L"@VelocityFeatureId", &hasFeatureId);
  if ( HasKey < 0 )
  {
    v5 = 214;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      HasKey);
    return (unsigned int)HasKey;
  }
  if ( hasFeatureId )
  {
    HasKey = OneCoreContracts::Details::ExtensionInfoStateRepo::_GetDwordValue(this, L"@VelocityFeatureId", result);
    if ( HasKey < 0 )
    {
      v5 = 217;
      goto LABEL_3;
    }
  }
  return 0LL;
}
