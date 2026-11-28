/*
 * XREFs of ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x18002B844
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x180085B90 (--$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleLi.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802C2B34 (--$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180063F38 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefaultRegistry@@@12@XZ @ 0x18008AE58 (--$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDefaultRegistry@@@12@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::RuntimeClassInitialize(CPinnedPeopleList *this, struct IPeopleRegistryAccess *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct IPeopleRegistryAccess *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IPeopleRegistryAccess *v13; // [rsp+38h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+40h] [rbp+18h] BYREF

  v13 = a2;
  wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService();
  v3 = (__int64 *)Microsoft::WRL::Details::Make<CDefaultRegistry,>(&v13);
  v4 = *v3;
  *v3 = 0LL;
  v5 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v4;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(struct IPeopleRegistryAccess *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *((_DWORD *)this + 14) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v7 = *(_QWORD *)this;
  v14 = &CPinnedPeopleList::s_registryLock;
  v8 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(v7 + 96))(this);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v8,
      v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v14);
  return v9;
}
