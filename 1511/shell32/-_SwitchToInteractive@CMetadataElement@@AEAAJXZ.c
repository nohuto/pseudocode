/*
 * XREFs of ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ @ 0x180403A64
 * Callers:
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x1804036DC (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18040395C (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CMetadataElement::_SwitchToInteractive(DirectUI::Element **this)
{
  __int64 result; // rax

  result = 1LL;
  if ( !*((_BYTE *)this + 261) && !*((_BYTE *)this + 260) )
  {
    result = CMetadataElement::_SwitchToActive(this, 0LL);
    if ( (int)result >= 0 )
    {
      (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[30] + 168LL))(this[30]);
      return 0LL;
    }
  }
  return result;
}
