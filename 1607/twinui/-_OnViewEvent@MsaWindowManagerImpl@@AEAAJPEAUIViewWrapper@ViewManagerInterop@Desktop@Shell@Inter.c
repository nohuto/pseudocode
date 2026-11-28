/*
 * XREFs of ?_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180422980
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D73D0 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@ViewChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041EDE0 (--$Start@$$V@ViewChangeActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F11C (--1ViewChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?_FindView@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEA_K@Z @ 0x180421C18 (-_FindView@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal.c)
 *     ?_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180421EA4 (-_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Deskt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::_OnViewEvent(
        MsaWindowManagerImpl *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-188h] BYREF
  _RTL_CRITICAL_SECTION *v9[2]; // [rsp+28h] [rbp-180h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-170h] BYREF
  _BYTE v11[320]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v9[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  MSAWindowManagerTelemetry::ViewChangeActivity::Start<>((MSAWindowManagerTelemetry::ViewChangeActivity *)v11);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v8);
  if ( v6 >= 0 )
  {
    if ( v8 )
    {
      if ( v8 == 4 )
      {
        Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)v9);
        if ( (int)MsaWindowManagerImpl::_FindView(this, a2, &v10) >= 0 )
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v9);
      }
    }
    else
    {
      MsaWindowManagerImpl::_OnAnnotationWindowCreated(this, a2);
    }
    wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)v11);
  }
  else
  {
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  MSAWindowManagerTelemetry::ViewChangeActivity::~ViewChangeActivity((MSAWindowManagerTelemetry::ViewChangeActivity *)v11);
  return 0LL;
}
