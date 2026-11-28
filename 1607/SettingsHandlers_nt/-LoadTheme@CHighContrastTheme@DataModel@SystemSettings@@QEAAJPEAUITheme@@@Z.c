/*
 * XREFs of ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180061E98
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180061170 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180063C2C (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
        SystemSettings::DataModel::CHighContrastTheme *this,
        struct ITheme *a2)
{
  int *Value; // rdi
  int v4; // r15d
  bool v5; // bl
  struct ITheme *v6; // r14
  int *v7; // r12
  unsigned __int64 i; // rbx
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // al
  unsigned __int8 v11; // r8
  int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // r14
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  int TlsValue; // [rsp+38h] [rbp-30h] BYREF
  RTL_SRWLOCK *v19; // [rsp+40h] [rbp-28h] BYREF
  int *p_TlsValue; // [rsp+48h] [rbp-20h]
  RTL_SRWLOCK *v21; // [rsp+50h] [rbp-18h] BYREF
  wchar_t *Buffer; // [rsp+58h] [rbp-10h] BYREF
  RTL_SRWLOCK *v23; // [rsp+B0h] [rbp+48h] BYREF
  struct ITheme *v24; // [rsp+B8h] [rbp+50h]
  int v25; // [rsp+C0h] [rbp+58h] BYREF
  int v26; // [rsp+C8h] [rbp+60h] BYREF

  v24 = a2;
  LODWORD(v17) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    LODWORD(v17) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, *((_QWORD *)this + 31));
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 43, &v21);
  v5 = *((_DWORD *)this + 84) != 2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
  if ( v5 )
  {
    v6 = v24;
    v7 = (int *)((char *)this + 272);
    for ( i = 0LL; i < 16; i += 2LL )
    {
      v4 = (*(__int64 (__fastcall **)(struct ITheme *, wchar_t *, wchar_t **))(*(_QWORD *)v6 + 472LL))(
             v6,
             (&off_18044A270)[i],
             &Buffer);
      if ( v4 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 43, &v19);
        if ( swscanf_s(Buffer, L"%d %d %d", &v26, &v25, &v23) == 3 )
        {
          v11 = (unsigned __int8)v23;
          v10 = v25;
          v9 = v26;
        }
        else
        {
          v9 = 0;
          v10 = 0;
          v11 = 0;
          v26 = 0;
          LODWORD(v23) = 0;
          v25 = 0;
        }
        v12 = v9 | (v11 << 16) | (v10 << 8);
        v7[1] = v12;
        *v7 = v12;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)(&off_18044A270)[i]);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
      }
      v7 += 2;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 43, &v23);
    *((_DWORD *)this + 84) = 2;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
    (*(void (__fastcall **)(SystemSettings::DataModel::CHighContrastTheme *, _QWORD))(*(_QWORD *)this + 168LL))(
      this,
      0LL);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
    Value = p_TlsValue;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
      &asc_180387E10[v14],
      this,
      v16,
      v17);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v17);
  return (unsigned int)v4;
}
