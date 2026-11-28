/*
 * XREFs of ?OnPriorityBoostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800FB9F0
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180110AC4 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?BoostPriority@CHostExperienceManager@@UEAAJXZ @ 0x1800DB480 (-BoostPriority@CHostExperienceManager@@UEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartExperienceManager::OnPriorityBoostRequested(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CHostExperienceManager *v2; // rcx
  __int64 (__fastcall *v3)(CHostExperienceManager *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CHostExperienceManager *)*((_QWORD *)this + 25);
  if ( !v2 )
    return 0LL;
  v3 = *(__int64 (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)v2 + 48LL);
  v4 = v3 == CHostExperienceManager::BoostPriority
     ? CHostExperienceManager::BoostPriority(v2)
     : ((__int64 (*)(void))v3)();
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x263,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}
