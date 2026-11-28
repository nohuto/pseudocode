/*
 * XREFs of ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180343010
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z @ 0x180343BA8 (-_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z.c)
 */

__int64 __fastcall CToggleShellSettingCommand::GetState(
        CToggleShellSettingCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  SHELLSTATEW v7; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0;
  memset_0(&v7, 0, sizeof(v7));
  SHGetSetSettings(&v7, *((_DWORD *)this + 16), 0);
  if ( (unsigned int)CToggleShellSettingCommand::_GetSpecifiedField(
                       (CToggleShellSettingCommand *)((char *)this - 16),
                       &v7) )
    *a4 |= 8u;
  return 0LL;
}
