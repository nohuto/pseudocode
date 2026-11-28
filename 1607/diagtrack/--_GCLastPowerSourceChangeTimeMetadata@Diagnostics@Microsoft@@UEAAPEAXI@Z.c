/*
 * XREFs of ??_GCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B4290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *this,
        char a2)
{
  std::wstring::_Tidy((_QWORD *)this + 3, 1, 0LL);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
