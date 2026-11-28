/*
 * XREFs of ??_ECSetRegKeyAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EA080
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x180086804 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CSetRegKeyAction::`vector deleting destructor'(void **this, char a2)
{
  operator delete[](this[25]);
  std::wstring::_Tidy(this + 19, 1, 0LL);
  std::wstring::_Tidy(this + 15, 1, 0LL);
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
