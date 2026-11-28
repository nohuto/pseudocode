/*
 * XREFs of ??1AutoProviderRegistrar@@QEAA@XZ @ 0x14002693C
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x140030D10 (_dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 * Callees:
 *     AutoUnregisterMicrosoft_Windows_Deplorch @ 0x140026C50 (AutoUnregisterMicrosoft_Windows_Deplorch.c)
 */

void __fastcall AutoProviderRegistrar::~AutoProviderRegistrar(AutoProviderRegistrar *this)
{
  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch )
  {
    if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch == AutoUnregisterMicrosoft_Windows_Deplorch )
      AutoUnregisterMicrosoft_Windows_Deplorch();
    else
      g_ProviderRegistrationMicrosoft_Windows_Deplorch();
  }
}
