/*
 * XREFs of ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x1400091FC
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001790 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B10 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400161E0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024B70 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038FB0 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140039C00 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ??3@YAXPEAX@Z @ 0x140028174 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x140038A48 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CGlobalStore::DeleteWinLogonActivity(CGlobalStore *this)
{
  _DWORD *v1; // rbx
  int v3; // ecx
  int v4; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  const char *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  v1 = (_DWORD *)*((_QWORD *)this + 33);
  if ( v1 )
  {
    if ( *v1 == 1 )
    {
      *v1 = 2;
      _TlgWriteActivityAutoStop<70368744177664,5>(&hProvider, v1 + 2);
    }
    *v1 = 3;
    operator delete(v1);
    *((_QWORD *)this + 33) = 0LL;
  }
  else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
  {
    v3 = *(_DWORD *)(*((_QWORD *)this + 32) + 88LL);
    v8 = 0;
    v11 = 0;
    v6 = &v4;
    v4 = v3;
    v9 = "Tried to delete WinLogonActivity Activity when there was none.";
    v7 = 4;
    v10 = 63;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14006478E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
