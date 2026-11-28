/*
 * XREFs of ?RuntimeClassInitialize@CAppTransitionManager@@QEAAJXZ @ 0x1800AB5F4
 * Callers:
 *     ??$MakeAndInitialize@VCAppTransitionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AB2CC (--$MakeAndInitialize@VCAppTransitionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 */

__int64 __fastcall CAppTransitionManager::RuntimeClassInitialize(CAppTransitionManager *this)
{
  HRESULT inited; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  inited = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  if ( inited < 0 )
  {
    v4 = 25;
  }
  else
  {
    if ( (dword_18067EFC8 & 1) == 0 )
    {
      dword_18067EFC8 |= 1u;
      rgServices[0].punk = 0LL;
      *(_QWORD *)&rgServices[0].dwCookie = 0LL;
      rgServices[0].guidService = *(_GUID *)&SID_AppTransitionManager.Revision;
    }
    inited = CImmersiveShellComponent::RegisterServiceInformation(
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
               (__int64)rgServices,
               1uLL);
    if ( inited >= 0 )
      return 0LL;
    v4 = 31;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    inited);
  return (unsigned int)inited;
}
