/*
 * XREFs of ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x1801185A0
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

__int64 __fastcall CShellExperienceDispatcher::SetDefaultHandlerForAppUserModelId(
        CShellExperienceDispatcher *this,
        struct EventRegistrationToken a2)
{
  HSTRING v3; // r8
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  __int64 value; // [rsp+38h] [rbp+10h]

  value = a2.value;
  wil::srwlock::lock_exclusive((char *)this + 128, &SRWLock);
  v4 = *((_QWORD *)this + 5);
  if ( v4 == *((_QWORD *)this + 6) )
    goto LABEL_16;
  do
  {
    if ( *(_QWORD *)(v4 + 24) == value )
      break;
    v4 += 40LL;
  }
  while ( v4 != *((_QWORD *)this + 6) );
  if ( v4 == *((_QWORD *)this + 6) )
  {
LABEL_16:
    v7 = -2147319765;
    v9 = 529LL;
  }
  else
  {
    v5 = *((_QWORD *)this + 5);
    v6 = *((_QWORD *)this + 6);
    while ( 1 )
    {
      if ( v5 == v6 )
      {
        *(_BYTE *)(v4 + 32) = 1;
        v7 = 0;
        goto LABEL_11;
      }
      if ( *(_QWORD *)(v5 + 24) != *(_QWORD *)(v4 + 24)
        && *(_BYTE *)(v5 + 32)
        && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            *(Microsoft::WRL::Wrappers::Details **)(*(_QWORD *)(v5 + 8) + 8LL),
                            *(HSTRING *)(*(_QWORD *)(v4 + 8) + 8LL),
                            v3) )
      {
        break;
      }
      v5 += 40LL;
    }
    v7 = -2147019873;
    v9 = 538LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v7);
LABEL_11:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v7;
}
