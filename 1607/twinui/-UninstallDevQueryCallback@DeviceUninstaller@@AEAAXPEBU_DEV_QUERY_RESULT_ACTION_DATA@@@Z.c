/*
 * XREFs of ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1804EDED0
 * Callers:
 *     ?UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1804EE090 (-UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ??$QueueTask@V_lambda_b020e5bc69e054340877b020e11ae583_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_b020e5bc69e054340877b020e11ae583_@@@Z @ 0x1804ED8E0 (--$QueueTask@V_lambda_b020e5bc69e054340877b020e11ae583_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     WPP_SF_Sl @ 0x1804EE0A4 (WPP_SF_Sl.c)
 */

void __fastcall DeviceUninstaller::UninstallDevQueryCallback(
        DeviceUninstaller *this,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a2)
{
  bool v3; // bl
  __int64 v4; // rcx
  int v5; // ebx
  CDCompAbstractThumbnail *v6[2]; // [rsp+30h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+58h] [rbp+18h] BYREF

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 != 1 )
    {
      if ( *(_DWORD *)a2 != 3 )
        return;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x12u,
          (__int64)&WPP_c8905663d5453cd498930692bf01a80d_Traceguids,
          *((const wchar_t **)this + 10));
      }
      goto LABEL_19;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 40, (__int64)&v7);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x11u,
        (__int64)&WPP_c8905663d5453cd498930692bf01a80d_Traceguids,
        *((const wchar_t **)this + 10));
    }
    *((_BYTE *)this + 120) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  }
  else if ( *((_DWORD *)a2 + 2) == 1 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 40, (__int64)&v7);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 12), *((_BYTE *)this + 120));
    }
    v3 = *((_BYTE *)this + 120) == 0;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    if ( v3 )
    {
LABEL_19:
      v7 = (_RTL_CRITICAL_SECTION *)this;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v7);
      v6[0] = this;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)v6);
      v6[1] = this;
      v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_b020e5bc69e054340877b020e11ae583_>(v4, v6);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
      if ( v5 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x14u, &WPP_c8905663d5453cd498930692bf01a80d_Traceguids, v5);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v7);
    }
  }
}
