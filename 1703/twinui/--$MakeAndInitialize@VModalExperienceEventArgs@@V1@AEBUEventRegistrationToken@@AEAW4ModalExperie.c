/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1802FF0F0
 * Callers:
 *     _lambda_f8628993da197d5ab725d12edfe5582f_::operator() @ 0x180301FC4 (_lambda_f8628993da197d5ab725d12edfe5582f_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0ModalExperienceEventArgs@@QEAA@XZ @ 0x180300A88 (--0ModalExperienceEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180304910 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
        ModalExperienceEventArgs **ppvObject,
        const EventRegistrationToken *arg1,
        Windows::Internal::Shell::ModalExperience::ModalExperienceViewState *arg2,
        unsigned int *arg3)
{
  unsigned int v4; // ebx
  ModalExperienceEventArgs *v9; // rax
  __int64 v10; // rax
  ModalExperienceEventArgs *v11; // r10
  int v12; // r8d
  int v13; // edx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs> object; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (ModalExperienceEventArgs *)operator new(0x50uLL, &std::nothrow);
  if ( v9 )
  {
    ModalExperienceEventArgs::ModalExperienceEventArgs(v9);
    v11 = (ModalExperienceEventArgs *)v10;
    v12 = *arg3;
    v13 = *arg2;
    *(EventRegistrationToken *)(v10 + 64) = (EventRegistrationToken)arg1->value;
    *(_DWORD *)(v10 + 72) = v13;
    *(_DWORD *)(v10 + 56) = v12;
    object.ptr_ = (ModalExperienceEventArgs *)v10;
    v14 = *(_QWORD *)(v10 + 48);
    while ( v14 >= 0 )
    {
      if ( (_DWORD)v14 != 0x7FFFFFFF )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)&v11->refCount_, v14 + 1, v14);
        if ( v15 != v14 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v14 + 16));
LABEL_8:
    *ppvObject = v11;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&object);
  return v4;
}
