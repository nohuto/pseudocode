/*
 * XREFs of ??_GCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800839F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::`scalar deleting destructor'(
        void **this,
        char a2)
{
  std::wstring::_Tidy(this + 3, 1, 0LL);
  *this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
