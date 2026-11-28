/*
 * XREFs of ??_GCETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180077040
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::CETWForwarder::`scalar deleting destructor'(void **this, char a2)
{
  std::wstring::_Tidy(this + 13, 1, 0LL);
  *this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy(this + 2, 1, 0LL);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
