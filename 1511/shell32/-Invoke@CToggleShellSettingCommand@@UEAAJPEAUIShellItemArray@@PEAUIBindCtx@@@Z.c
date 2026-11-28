/*
 * XREFs of ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802DC3A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x1802DC70C (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 */

__int64 __fastcall CToggleShellSettingCommand::Invoke(
        CToggleShellSettingCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-28h] BYREF

  memset_0(&v5, 0, sizeof(v5));
  CToggleShellSettingCommand::_GetAndToggleSpecifiedField((CToggleShellSettingCommand *)((char *)this - 16), &v5);
  SHGetSetSettings(&v5, *((_DWORD *)this + 16), 1);
  return 0LL;
}
