/*
 * XREFs of ?SendViewStateToWindow@LegacyViewWrapper@@AEAAX_N@Z @ 0x1800CB148
 * Callers:
 *     ?v_OnWindowCreated@LegacyViewWrapper@@EEAAXW4WindowCreatedType@@@Z @ 0x1800CB490 (-v_OnWindowCreated@LegacyViewWrapper@@EEAAXW4WindowCreatedType@@@Z.c)
 *     ?v_SetDesiredPosition_OnBeforePositionWindow@LegacyViewWrapper@@EEAAX_N0@Z @ 0x1800CB540 (-v_SetDesiredPosition_OnBeforePositionWindow@LegacyViewWrapper@@EEAAX_N0@Z.c)
 * Callees:
 *     ?NotifyWindowWithQEvent@CPrivilegedNotificationOperations@@EEAAJPEAUHWND__@@W4_EVENT_MESSAGE@@_K_J@Z @ 0x1800CBB60 (-NotifyWindowWithQEvent@CPrivilegedNotificationOperations@@EEAAJPEAUHWND__@@W4_EVENT_MESSAGE@@_K.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall LegacyViewWrapper::SendViewStateToWindow(LegacyViewWrapper *this, char a2)
{
  __int64 v2; // r10
  unsigned __int64 v3; // r9
  void (__fastcall *v4)(__int64, __int64, __int64, unsigned __int64, unsigned __int64); // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *((_QWORD *)this + 28);
  if ( v2 && (*((_BYTE *)this + 336) & 0x10) == 0 )
  {
    v3 = *((unsigned __int16 *)this + 98) | (unsigned __int64)(*((unsigned __int16 *)this + 100) << 16);
    v6 = *((unsigned __int16 *)this + 102) | (unsigned __int64)((a2 != 0 ? 2 : 0) << 16);
    v4 = *(void (__fastcall **)(__int64, __int64, __int64, unsigned __int64, unsigned __int64))(**(_QWORD **)(*((_QWORD *)this + 18) + 376LL)
                                                                                              + 24LL);
    v5 = *(_QWORD *)(*((_QWORD *)this + 18) + 376LL);
    if ( (char *)v4 == (char *)CPrivilegedNotificationOperations::NotifyWindowWithQEvent )
      CPrivilegedNotificationOperations::NotifyWindowWithQEvent(v5, v2, 1LL, v3, v6);
    else
      v4(v5, v2, 1LL, v3, v6);
  }
}
