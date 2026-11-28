/*
 * XREFs of ??_GAppData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180084244
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180084230 (-_Destroy@-$_Ref_count_obj@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@$$CBUAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180086590 (-_Destroy@-$_Ref_count@$$CBUAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::AppData::`scalar deleting destructor'(void **this, char a2)
{
  std::wstring::_Tidy(this + 4, 1, 0LL);
  std::wstring::_Tidy(this, 1, 0LL);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
