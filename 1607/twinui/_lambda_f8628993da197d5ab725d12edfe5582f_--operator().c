/*
 * XREFs of _lambda_f8628993da197d5ab725d12edfe5582f_::operator() @ 0x18040E63C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f8628993da197d5ab725d12edfe5582f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180411CB0 (-Run@-$CTaskWrapper@V_lambda_f8628993da197d5ab725d12edfe5582f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x18040C02C (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1804106CC (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f8628993da197d5ab725d12edfe5582f_::operator()(__int64 a1)
{
  int *v2; // rbx
  unsigned int *v3; // rdi
  _QWORD *v4; // rsi
  IUnknown *v5; // rsi
  IAgileReference **v6; // rbx
  IAgileReference *v7; // rcx
  HRESULT AgileReference; // edi
  IAgileReference *v9; // rdx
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
    v5 = pUnk;
    v6 = *(IAgileReference ***)(a1 + 8);
    v7 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
    }
    AgileReference = 0;
    if ( v5 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0,
                         v5,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v9 = ppAgileReference;
      }
      else
      {
        v9 = *v6;
        *v6 = ppAgileReference;
      }
      if ( v9 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&pUnk);
}
