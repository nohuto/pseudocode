/*
 * XREFs of ?_s_ReleaseLanguagePackInstallerThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x1801240C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180024E10 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x180025CBC (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageLogicSingleton::_s_ReleaseLanguagePackInstallerThread(void *a1)
{
  _RTL_CRITICAL_SECTION *Value; // rsi
  unsigned int v2; // ecx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v8; // r14
  _RTL_CRITICAL_SECTION *v10[4]; // [rsp+20h] [rbp-20h] BYREF
  DWORD v11; // [rsp+78h] [rbp+38h] BYREF
  int TlsValue; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v10[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v10[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v2 = 5 * LODWORD(Value->DebugInfo);
    if ( v2 > 0x1E1 )
      v3 = 0LL;
    else
      v3 = 479LL - v2;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v3]);
  }
  if ( (int)RoInitialize(1LL) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A3278, (__int64)v10);
    if ( !dword_1803A32A4
      && qword_1803A3270
      && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1803A3270 + 8LL))(qword_1803A3270) )
    {
      if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                  qword_1803A3270,
                  (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                  &v13) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, (unsigned int)dword_1803A32A0);
        dword_1803A32A0 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(qword_1803A3270);
    }
    RoUninitialize(v5, v4, v6);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v10);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * LODWORD(Value->DebugInfo);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v8]);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return 0LL;
}
