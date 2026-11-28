/*
 * XREFs of ?OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800FB9A0
 * Callers:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1801108B0 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x1800DB380 (-UnboostPriority@CHostExperienceManager@@UEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartExperienceManager::OnPriorityUnboostRequested(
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
  v3 = *(__int64 (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)v2 + 56LL);
  v4 = v3 == CHostExperienceManager::UnboostPriority
     ? CHostExperienceManager::UnboostPriority(v2)
     : ((__int64 (*)(void))v3)();
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x26D,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}
