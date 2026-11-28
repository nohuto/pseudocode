/*
 * XREFs of ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180279504
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18027BEE0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803ACAF0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AEEE0 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AF990 (-OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall operator==(UID *(__fastcall *const *lhs)(UID *result), const UID *rhs)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return (*lhs)((UID *)&v3)->_address == rhs->_address;
}
