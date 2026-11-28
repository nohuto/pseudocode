/*
 * XREFs of _lambda_f39651a8cb7bdd54ac5290b764fd3ef7_::operator() @ 0x1804F6AF4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804F99D0 (-Run@-$CTaskWrapper@V_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1804F4B40 (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1804F8CF0 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f39651a8cb7bdd54ac5290b764fd3ef7_::operator()(__int64 a1)
{
  int *v2; // rbx
  unsigned int *v3; // rdi
  _QWORD *v4; // rsi
  IAgileReference **v5; // rsi
  IAgileReference *v6; // rdi
  HRESULT AgileReference; // ebp
  IAgileReference *v8; // rdi
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp+10h] BYREF

  pUnk = 0LL;
  v2 = *(int **)(*(_QWORD *)a1 + 16LL);
  v3 = *(unsigned int **)(*(_QWORD *)a1 + 8LL);
  v4 = **(_QWORD ***)a1;
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&pUnk);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
                             (ModalExperienceEventArgs **)&pUnk,
                             v4,
                             v3,
                             v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = *(IAgileReference ***)(a1 + 8);
    v6 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
    }
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0,
                         pUnk,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v8 = ppAgileReference;
      }
      else
      {
        v8 = *v5;
        *v5 = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&pUnk);
}
