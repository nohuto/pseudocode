/*
 * XREFs of ??2@YAPEAX_K@Z @ 0x14002B00C
 * Callers:
 *     ?StartWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@K@Z @ 0x14000182C (-StartWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLogging.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001DB0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009BD0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B200 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001EFD0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x140038B28 (-Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x14006A6D0 (-CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z.c)
 * Callees:
 *     malloc_0 @ 0x14002B7B4 (malloc_0.c)
 *     _callnewh_0 @ 0x14002B7C0 (_callnewh_0.c)
 */

void *__fastcall operator new(size_t Size)
{
  size_t i; // rdi
  void *v2; // rbx

  for ( i = Size; ; Size = i )
  {
    v2 = malloc_0(Size);
    if ( v2 || !callnewh_0(i) )
      break;
  }
  return v2;
}
