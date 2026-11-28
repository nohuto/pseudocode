/*
 * XREFs of ??1CAppTransitionTagger@@QEAA@XZ @ 0x18001D62C
 * Callers:
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EE48 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?GetTaggableTargetCount@CAppTransitionTargetManager@@UEAAIXZ @ 0x18001D9F0 (-GetTaggableTargetCount@CAppTransitionTargetManager@@UEAAIXZ.c)
 *     ?Reset@CAppTransitionTargetManager@@UEAAXXZ @ 0x18001DA70 (-Reset@CAppTransitionTargetManager@@UEAAXXZ.c)
 *     ?ExecuteTag@CAppTransitionTargetManager@@UEAAJXZ @ 0x18001DAE0 (-ExecuteTag@CAppTransitionTargetManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppTransitionTagger::~CAppTransitionTagger(CAppTransitionTargetManager **this)
{
  CAppTransitionTargetManager *v2; // rcx
  __int64 (*v3)(void); // rax
  unsigned int TaggableTargetCount; // eax
  void (*v5)(void); // rax
  void (*v6)(void); // rax

  v2 = *this;
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 40LL);
  if ( (char *)v3 == (char *)CAppTransitionTargetManager::GetTaggableTargetCount )
    TaggableTargetCount = CAppTransitionTargetManager::GetTaggableTargetCount(v2);
  else
    TaggableTargetCount = v3();
  if ( TaggableTargetCount )
  {
    v5 = *(void (**)(void))(*(_QWORD *)*this + 48LL);
    if ( (char *)v5 == (char *)CAppTransitionTargetManager::ExecuteTag )
      CAppTransitionTargetManager::ExecuteTag(*this);
    else
      v5();
  }
  v6 = *(void (**)(void))(*(_QWORD *)*this + 64LL);
  if ( (char *)v6 == (char *)CAppTransitionTargetManager::Reset )
    CAppTransitionTargetManager::Reset(*this);
  else
    v6();
  Microsoft::WRL::ComPtr<IAppTransitionTargetManager>::InternalRelease(this);
}
