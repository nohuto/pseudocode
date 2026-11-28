/*
 * XREFs of ?_s_ReleaseLanguagePackInstallerThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x180130CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005A010 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18005AF0C (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageLogicSingleton::_s_ReleaseLanguagePackInstallerThread(void *a1)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  unsigned int v2; // ecx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v8; // rdi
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
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v3]);
  }
  if ( (int)RoInitialize(1LL) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F208, (__int64)v10);
    if ( !dword_18044F234 )
    {
      v5 = qword_18044F200;
      if ( qword_18044F200 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_18044F200 + 8LL))(qword_18044F200) )
        {
          if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                      qword_18044F200,
                      (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                      &v13) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, (unsigned int)dword_18044F230);
            dword_18044F230 = 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(qword_18044F200);
        }
      }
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
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v8]);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return 0LL;
}
