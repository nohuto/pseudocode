/*
 * XREFs of ?RuntimeClassInitialize@CLauncherTipContextMenu@@QEAAJXZ @ 0x1800CE38C
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019CB24 (--$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?_RegisterWindowClass@CLauncherTipContextMenu@@AEAAXXZ @ 0x1800CE20C (-_RegisterWindowClass@CLauncherTipContextMenu@@AEAAXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLauncherTipContextMenu::RuntimeClassInitialize(CLauncherTipContextMenu *this)
{
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  CLauncherTipContextMenu::_RegisterWindowClass(this);
  v3[0] = IID_ILauncherTipContextMenu;
  v3[1] = 0LL;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CLauncherTipContextMenu *)((char *)this + 16),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v3,
           1u);
}
