/*
 * XREFs of ?PushDesiredPositionToWindow@ViewWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z @ 0x18011E620
 * Callers:
 *     ?EnsurePositionOffset@ViewWrapperBase@@UEAAJXZ @ 0x18011C660 (-EnsurePositionOffset@ViewWrapperBase@@UEAAJXZ.c)
 *     ?WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x18011CEA0 (-WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 * Callees:
 *     ?v_CanPositionWindow@LegacyViewWrapper@@EEAA_NXZ @ 0x1800CB5D0 (-v_CanPositionWindow@LegacyViewWrapper@@EEAA_NXZ.c)
 *     ?PosChanged@WindowReadyState@@QEAAXHH@Z @ 0x1801282E8 (-PosChanged@WindowReadyState@@QEAAXHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ViewWrapperBase::PushDesiredPositionToWindow(_QWORD *a1, char a2)
{
  __int64 (__fastcall *v4)(LegacyViewWrapper *); // rax
  UINT uFlags; // eax
  int cy; // esi
  int v8; // edi
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1[27] )
  {
    v4 = *(__int64 (__fastcall **)(LegacyViewWrapper *))(*a1 + 112LL);
    if ( v4 == LegacyViewWrapper::v_CanPositionWindow
       ? LegacyViewWrapper::v_CanPositionWindow((LegacyViewWrapper *)a1)
       : ((unsigned __int8 (*)(void))v4)() )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 104LL))(a1) )
        a2 &= ~2u;
      uFlags = 82964;
      if ( (a2 & 1) == 0 )
        uFlags = 82966;
      if ( (a2 & 2) == 0 )
        uFlags |= 1u;
      cy = *((_DWORD *)a1 + 45) - *((_DWORD *)a1 + 43);
      v8 = *((_DWORD *)a1 + 44) - *((_DWORD *)a1 + 42);
      if ( SetWindowPos((HWND)a1[27], 0LL, *((_DWORD *)a1 + 42), *((_DWORD *)a1 + 43), v8, cy, uFlags) )
        WindowReadyState::PosChanged((WindowReadyState *)(a1 + 32), v8, cy);
      else
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x5BA,
          (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
          v9);
    }
  }
}
