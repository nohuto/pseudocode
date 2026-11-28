/*
 * XREFs of ??$CallSinks@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAXP6AXPEAUIImmersiveSessionIdleNotification@@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@Z1@Z @ 0x18010684C
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x180106594 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 * Callees:
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18001BB40 (-OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E4D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180042300 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1800CF030 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEventSource<IImmersiveSessionIdleNotification>::CallSinks<_lambda_350310f2b1f21b1ae67df574f197fbc6_ const *>(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned __int64 i; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  void (__fastcall *v8)(__int64, __int64); // rax
  volatile int *v9; // rdx
  __int64 (__fastcall *v10)(__int64, volatile int *); // rax

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v6 = *(_QWORD *)(*a1 + 8 * i);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      v7 = *a3;
      v8 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL);
      if ( (char *)v8 == (char *)NotesManager::OnIdleStateFlagsChanged )
      {
        NotesManager::OnIdleStateFlagsChanged(v6, v7);
      }
      else if ( (char *)v8 == (char *)CInputDialExperienceManager::OnIdleStateFlagsChanged )
      {
        CInputDialExperienceManager::OnIdleStateFlagsChanged(v6, v7);
      }
      else if ( (char *)v8 == (char *)CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged )
      {
        CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged(v6, v7);
      }
      else
      {
        v8(v6, v7);
      }
      v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v6 + 16LL);
      if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v6,
          v9);
      else
        ((void (__fastcall *)(__int64))v10)(v6);
    }
  }
}
