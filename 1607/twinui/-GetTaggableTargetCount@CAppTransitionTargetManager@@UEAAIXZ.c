/*
 * XREFs of ?GetTaggableTargetCount@CAppTransitionTargetManager@@UEAAIXZ @ 0x18001D9F0
 * Callers:
 *     ??1CAppTransitionTagger@@QEAA@XZ @ 0x18001D62C (--1CAppTransitionTagger@@QEAA@XZ.c)
 * Callees:
 *     ?GetTaggableTargetCount@CAppTransitionTargetBase@@UEAAIXZ @ 0x18001E1D0 (-GetTaggableTargetCount@CAppTransitionTargetBase@@UEAAIXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionTargetManager::GetTaggableTargetCount(CAppTransitionTargetManager *this)
{
  unsigned int v1; // ebx
  unsigned __int64 v3; // rbp
  unsigned __int64 i; // rdi
  CAppTransitionTargetBase *v5; // rcx
  __int64 (*v6)(void); // rax
  unsigned int TaggableTargetCount; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 96) )
  {
    v3 = *((_QWORD *)this + 5);
    for ( i = 0LL; i < v3; ++i )
    {
      v5 = *(CAppTransitionTargetBase **)(*((_QWORD *)this + 4) + 8 * i);
      v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 40LL);
      if ( (char *)v6 == (char *)CAppTransitionTargetBase::GetTaggableTargetCount )
        TaggableTargetCount = CAppTransitionTargetBase::GetTaggableTargetCount(v5);
      else
        TaggableTargetCount = v6();
      v1 += TaggableTargetCount;
    }
  }
  return v1;
}
