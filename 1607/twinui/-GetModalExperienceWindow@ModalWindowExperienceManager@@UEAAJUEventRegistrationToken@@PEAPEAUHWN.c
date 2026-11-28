/*
 * XREFs of ?GetModalExperienceWindow@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAPEAUHWND__@@1@Z @ 0x18040FDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x180415304 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::GetModalExperienceWindow(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2,
        HWND *a3,
        HWND *a4)
{
  int ViewInfoByToken; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  std::_Ref_count_base *v13[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 value; // [rsp+68h] [rbp+28h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp+30h] BYREF

  value = a2.value;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  *(_OWORD *)v13 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 136, (__int64)&lpCriticalSection);
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken((char *)this - 96, &value, v13);
  v8 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x349,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByToken);
    goto LABEL_18;
  }
  v15 = 0LL;
  v9 = *((_QWORD *)v13[0] + 1);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v15);
  v8 = v10;
  if ( v10 >= 0 )
  {
    if ( a3 && (v10 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 40LL))(v15, a3), v8 = v10, v10 < 0) )
    {
      v11 = 848LL;
    }
    else
    {
      if ( !a4
        || (v10 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 24LL))(v15, a4), v8 = v10, v10 >= 0) )
      {
        v8 = 0;
        goto LABEL_17;
      }
      v11 = 853LL;
    }
  }
  else
  {
    v11 = 844LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
LABEL_18:
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  return v8;
}
