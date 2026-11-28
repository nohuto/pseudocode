/*
 * XREFs of ?WLGeneric_No_Unlock_DisconnectedLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003DD50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

void __fastcall WLGeneric_No_Unlock_DisconnectedLock_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
}
