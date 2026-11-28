/*
 * XREFs of ?_OnMonitorResolutionChanged@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18042276C
 * Callers:
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18041F810 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D78 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?_FindView@MsaWindowManagerImpl@@AEAAJKPEA_K@Z @ 0x180421BAC (-_FindView@MsaWindowManagerImpl@@AEAAJKPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::_OnMonitorResolutionChanged(
        MsaWindowManagerImpl *this,
        struct IImmersiveMonitor *a2)
{
  unsigned int v4; // eax
  int View; // eax
  int v6; // edi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v17[2]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v17[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v15) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)v17);
    View = MsaWindowManagerImpl::_FindView(this, v15, &v16);
    v6 = View;
    if ( View < 0 )
    {
      if ( View == -2147023728 )
        goto LABEL_17;
    }
    else
    {
      if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, _BYTE *))(*(_QWORD *)a2 + 72LL))(a2, v18) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v7 = (*(unsigned int (__fastcall **)(struct IImmersiveMonitor *, _BYTE *))(*(_QWORD *)a2 + 72LL))(a2, v18);
        v8 = 600LL;
LABEL_16:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v7);
        goto LABEL_17;
      }
      v14 = 0LL;
      v9 = 3 * v16;
      v10 = (_QWORD *)(*((_QWORD *)this + 27) + 24 * v16);
      if ( *v10 )
      {
        if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                    v10,
                    &v14) < 0 )
        {
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
          v11 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                  (_QWORD *)(*((_QWORD *)this + 27) + 8 * v9),
                  &v14);
          v12 = 609LL;
LABEL_11:
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)v12,
            (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)v11);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
          goto LABEL_17;
        }
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v18) < 0 )
        {
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
          v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v18);
          v12 = 611LL;
          goto LABEL_11;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    }
    if ( v6 < 0 )
    {
      MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
      v7 = (unsigned int)v6;
      v8 = 620LL;
      goto LABEL_16;
    }
LABEL_17:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v17);
    return 0LL;
  }
  MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
  v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v15);
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x24C,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)v4);
  return 0LL;
}
