/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PEAKPEAPEAU1@@Z @ 0x18025D750
 * Callers:
 *     _lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator() @ 0x18017E210 (_lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2___ @ 0x18025CB08 (ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2___.c)
 */

__int64 __fastcall ActivateApplicationForExperienceWithPropertySetAndWindowFactory(
        IApplicationActivationManagerPriv_vtbl *appUserModelId,
        IApplicationActivationManagerPriv_vtbl *contractId,
        IApplicationActivationManagerPriv_vtbl *activatedEventArgs,
        const wchar_t *propertySet,
        Windows::Foundation::Collections::IPropertySet *windowFactory,
        IApplicationActivationManagerPriv_vtbl *options,
        ActivateApplicationForExperienceOptions processId,
        IApplicationActivationManagerPriv_vtbl *application,
        IInspectable **appUserModelId_0)
{
  HRESULT v9; // ebx
  __int64 result; // rax
  IApplicationActivationManagerPriv v11[9]; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v11[2].__vftable = options;
  *appUserModelId_0 = 0LL;
  v11[3].__vftable = contractId;
  v11[6].__vftable = (IApplicationActivationManagerPriv_vtbl *)appUserModelId_0;
  LODWORD(v11[0].__vftable) = processId;
  v11[1].__vftable = appUserModelId;
  v11[4].__vftable = activatedEventArgs;
  v11[5].__vftable = application;
  v9 = ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2_(
         (const wchar_t *)appUserModelId,
         windowFactory,
         processId,
         v11);
  result = 2150040146LL;
  if ( v9 != -2144927150 )
  {
    result = 2150040147LL;
    if ( v9 != -2144927149 )
    {
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x146u,
          "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          v9);
      return (unsigned int)v9;
    }
  }
  return result;
}
