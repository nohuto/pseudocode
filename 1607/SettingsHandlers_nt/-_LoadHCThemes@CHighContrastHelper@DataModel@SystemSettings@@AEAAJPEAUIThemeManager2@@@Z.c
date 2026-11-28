/*
 * XREFs of ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800643F0
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180061170 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180063C2C (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800648B4 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
        SystemSettings::DataModel::CHighContrastHelper *this,
        RTL_SRWLOCK *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v5; // ecx
  _QWORD *v6; // r15
  int Instance; // esi
  __int64 v8; // rcx
  unsigned int i; // r12d
  __int64 v10; // rbx
  unsigned int v11; // edx
  __int64 v12; // r13
  int v14; // [rsp+28h] [rbp-30h]
  struct ITheme *v15; // [rsp+30h] [rbp-28h] BYREF
  int TlsValue; // [rsp+38h] [rbp-20h] BYREF
  RTL_SRWLOCK *v17[3]; // [rsp+40h] [rbp-18h] BYREF
  int v18; // [rsp+A0h] [rbp+48h] BYREF
  RTL_SRWLOCK *v19; // [rsp+A8h] [rbp+50h] BYREF
  DWORD v20; // [rsp+B0h] [rbp+58h] BYREF
  int v21; // [rsp+B8h] [rbp+60h] BYREF

  v19 = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v20 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
        &asc_180387E10[479LL - v5],
        this);
  }
  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(this, 0);
  v6 = (_QWORD *)((char *)this + 280);
  if ( *((_QWORD *)this + 35) )
  {
    v19 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
    *v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  if ( *v6
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35),
        Instance = CoCreateInstance(
                     &CLSID_ThemeManager2,
                     0LL,
                     1u,
                     &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                     (LPVOID *)this + 35),
        Instance >= 0)
    && (Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 24LL))(*v6, 2LL), Instance >= 0) )
  {
    v8 = *v6;
    LODWORD(v19) = -1;
    Instance = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v8 + 88LL))(v8, &v19);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 64LL))(*v6, &v21);
      for ( i = 0; Instance >= 0; ++i )
      {
        if ( (int)i >= v21 )
          break;
        v18 = -1;
        v15 = 0LL;
        v10 = *v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v10 + 72LL))(v10, i, &v15) >= 0
          && (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v15 + 440LL))(v15, &v18) >= 0
          && v18 > 0 )
        {
          Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                       (RTL_SRWLOCK *)this,
                       v15,
                       (_DWORD)v19 == i);
          if ( Instance >= 0 && (_DWORD)v19 == i )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 36, v17);
            *((_QWORD *)this + 26) = *(_QWORD *)(*((_QWORD *)this + 27) + 8LL * *((_QWORD *)this + 28) - 8);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v17);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v17);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
    }
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 36, &v19);
  *((_DWORD *)this + 50) = 2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = Instance;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x28u,
      &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
      &asc_180387E10[v12],
      this,
      v14);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)Instance;
}
