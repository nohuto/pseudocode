/*
 * XREFs of ?_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z @ 0x1802DC8B0
 * Callers:
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802DBC50 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x1802DC70C (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CToggleShellSettingCommand::_GetSpecifiedField(
        CToggleShellSettingCommand *this,
        const struct SHELLSTATEW *a2)
{
  bool v3; // cf

  switch ( *((_DWORD *)this + 20) )
  {
    case 1:
      v3 = *(_DWORD *)a2 & 1;
      break;
    case 2:
      v3 = __CFSHR__(*(_DWORD *)a2, 2);
      break;
    case 0x800000:
      v3 = __CFSHR__(*((_DWORD *)a2 + 7), 4);
      break;
    default:
      return 0LL;
  }
  return (unsigned int)-v3;
}
