/*
 * XREFs of ?AppendToChain@ModalExperienceDialog@@QEAAJPEAUIUnknown@@W4AppendOptions@1@@Z @ 0x18040EDE8
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804168FC (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x18040EEE8 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?InternalAddRef@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEBAXXZ @ 0x18041063C (-InternalAddRef@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1804106A8 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180410828 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 */

__int64 __fastcall ModalExperienceDialog::AppendToChain(__int64 a1, CPenWorkspaceExperienceManager *a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // eax
  unsigned int v8; // esi
  __int64 v10; // r11
  __int64 v11; // rdx
  __int64 v12; // r11
  RTL_SRWLOCK *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( !a3 )
  {
    v7 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink();
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77C,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
  }
  ObjectWithSrwLock::LockExclusive(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL, v13);
  v10 = *(_QWORD *)(a1 + 112);
  if ( v10 )
  {
    if ( *(_QWORD *)(v10 + 56) != a1 )
    {
      v15 = a1;
      Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalAddRef(&v15);
      v15 = *(_QWORD *)(v12 + 56);
      *(_QWORD *)(v12 + 56) = a1;
      Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&v15);
    }
    if ( !*(_QWORD *)(a1 + 168) )
    {
      if ( a3 == 1 )
        Microsoft::WRL::ComPtr<IUnknown>::operator=((CPenWorkspaceExperienceManager **)(a1 + 168), a2);
      goto LABEL_13;
    }
    v11 = 1923LL;
  }
  else
  {
    v11 = 1920LL;
  }
  v3 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_13:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v13);
  return v3;
}
