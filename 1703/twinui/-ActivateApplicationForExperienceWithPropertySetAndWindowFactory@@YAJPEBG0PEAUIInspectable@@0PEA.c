/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18000845C
 * Callers:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::operator() @ 0x18000F5D0 (_lambda_ccd58a5af3934af6274dee5937c4f598_--operator().c)
 * Callees:
 *     ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___ @ 0x1800081B0 (ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ActivateApplicationForExperienceWithPropertySetAndWindowFactory(
        IApplicationActivationManagerPriv_vtbl *appUserModelId,
        IApplicationActivationManagerPriv_vtbl *contractId,
        IApplicationActivationManagerPriv_vtbl *activatedEventArgs,
        const wchar_t *propertySet,
        Windows::Foundation::Collections::IPropertySet *windowFactory,
        IApplicationActivationManagerPriv_vtbl *options,
        ActivateApplicationForExperienceOptions appUserModelId_0)
{
  HRESULT v7; // ebx
  __int64 result; // rax
  IApplicationActivationManagerPriv v9[7]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v9[4].__vftable = 0LL;
  v9[2].__vftable = contractId;
  v9[3].__vftable = activatedEventArgs;
  v9[1].__vftable = options;
  v9[0].__vftable = appUserModelId;
  v7 = ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6_(
         (const wchar_t *)appUserModelId,
         windowFactory,
         appUserModelId_0,
         v9);
  result = 2150040146LL;
  if ( v7 != -2144927150 )
  {
    result = 2150040147LL;
    if ( v7 != -2144927149 )
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x12Au,
          "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          v7);
      return (unsigned int)v7;
    }
  }
  return result;
}
