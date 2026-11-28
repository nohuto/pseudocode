/*
 * XREFs of ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z @ 0x18040F9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x180415248 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV-$shared_ptr@UViewInfoAuto@@.c)
 */

__int64 __fastcall ModalWindowExperienceManager::GetExistingExperienceForOwnerWindow(
        ModalWindowExperienceManager *this,
        unsigned int a2,
        struct EventRegistrationToken *a3)
{
  int ViewInfoByOwnerWindow; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 136, (__int64)&lpCriticalSection);
  ViewInfoByOwnerWindow = ModalWindowExperienceManager::_FindViewInfoByOwnerWindow((char *)this - 96, a2, &v9);
  v7 = ViewInfoByOwnerWindow;
  if ( ViewInfoByOwnerWindow >= 0 )
  {
    a3->value = *(__int64 *)(v9 + 32);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31F,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByOwnerWindow);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  if ( *((_QWORD *)&v9 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v9 + 1));
  return v7;
}
