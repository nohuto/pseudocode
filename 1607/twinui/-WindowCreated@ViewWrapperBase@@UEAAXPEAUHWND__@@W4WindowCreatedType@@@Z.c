/*
 * XREFs of ?WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x18011CEA0
 * Callers:
 *     ?_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z @ 0x18012019C (-_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?v_OnWindowCreated@LegacyViewWrapper@@EEAAXW4WindowCreatedType@@@Z @ 0x1800CB490 (-v_OnWindowCreated@LegacyViewWrapper@@EEAAXW4WindowCreatedType@@@Z.c)
 *     ?PushDesiredPositionToWindow@ViewWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z @ 0x18011E620 (-PushDesiredPositionToWindow@ViewWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z.c)
 *     ?PushDesiredZbidToWindow@ViewWrapperBase@@AEAAXXZ @ 0x18011E714 (-PushDesiredZbidToWindow@ViewWrapperBase@@AEAAXXZ.c)
 *     ?NotifyGlobalComponentsForWindowStateChange@ViewWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@Z @ 0x18011E934 (-NotifyGlobalComponentsForWindowStateChange@ViewWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@.c)
 *     ?_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ @ 0x18011EA60 (-_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ.c)
 *     ?SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x1801281B8 (-SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ @ 0x180172848 (-Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ.c)
 *     ?PushLightweightPropertiesToWindow@LightweightPropertySet@@QEAAXPEAUHWND__@@@Z @ 0x180179AE4 (-PushLightweightPropertiesToWindow@LightweightPropertySet@@QEAAXPEAUHWND__@@@Z.c)
 *     ??$WindowCreated@AEAIAEAPEAUHWND__@@AEBKAEAK@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEAUHWND__@@AEBKAEAK@Z @ 0x1801893A8 (--$WindowCreated@AEAIAEAPEAUHWND__@@AEBKAEAK@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEAUHWND_.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewWrapperBase::WindowCreated(__int64 a1, HWND a2, unsigned int a3)
{
  RTL_SRWLOCK *v6; // rbp
  wil::TraceLoggingProvider *v7; // rax
  void (__fastcall *v8)(__int64, int); // rax
  __int64 v9; // rcx
  _OWORD *v10; // r14
  HWND Ancestor; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-68h] BYREF
  DWORD WindowThreadProcessId; // [rsp+24h] [rbp-64h] BYREF
  __int64 v14; // [rsp+28h] [rbp-60h]
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-58h]
  tagPOINT Points[2]; // [rsp+40h] [rbp-48h] BYREF

  v14 = -2LL;
  Points[0] = (tagPOINT)a2;
  v6 = (RTL_SRWLOCK *)(a1 + 136);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
  v15 = v6;
  if ( a2 != *(HWND *)(a1 + 208) )
  {
    v7 = ViewManagerInteropTraceLogging::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(a2, &dwProcessId);
      ViewManagerInteropTraceLogging::WindowCreated<unsigned int &,HWND__ * &,unsigned long const &,unsigned long &>(
        a1 + 108,
        Points,
        &WindowThreadProcessId,
        &dwProcessId);
    }
    *(_QWORD *)(a1 + 208) = a2;
    v8 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)(a1 - 8) + 168LL);
    v9 = a1 - 8;
    if ( v8 == LegacyViewWrapper::v_OnWindowCreated )
      LegacyViewWrapper::v_OnWindowCreated(v9, a3);
    else
      v8(v9, a3);
    WindowReadyState::SetWindow(a1 + 248, *(_QWORD *)(a1 + 208), a3);
    if ( a3 == 1 )
    {
      GetWindowBand(a2, a1 + 176);
      v10 = (_OWORD *)(a1 + 160);
      GetWindowRect(a2, (LPRECT)(a1 + 160));
      Ancestor = GetAncestor(a2, 1u);
      if ( Ancestor )
      {
        *(_OWORD *)&Points[0].x = *v10;
        if ( MapWindowPoints(0LL, Ancestor, Points, 2u) )
          *v10 = *(_OWORD *)&Points[0].x;
      }
      EnumPropsExW(a2, LightweightPropertySet::s_PropEnumCallback, a1 + 64);
    }
    else
    {
      ViewWrapperBase::PushDesiredZbidToWindow((ViewWrapperBase *)(a1 - 8));
      ViewWrapperBase::PushDesiredPositionToWindow(a1 - 8, 3LL);
      LightweightPropertySet::PushLightweightPropertiesToWindow((LightweightPropertySet *)(a1 + 64), a2);
    }
    ViewWrapperBase::NotifyGlobalComponentsForWindowStateChange(a1 - 8, a2, 0LL);
    ViewWrapperBase::_ReconcileSessionIdleTaskCompletion((ViewWrapperBase *)(a1 - 8));
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
}
