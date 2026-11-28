/*
 * XREFs of ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ @ 0x180393120
 * Callers:
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x180392DD4 (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18039301C (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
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
