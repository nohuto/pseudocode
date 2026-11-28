/*
 * XREFs of ??1AutoProviderRegistrar@@QEAA@XZ @ 0x1400276E0
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x14002FD00 (_dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 * Callees:
 *     AutoUnregisterMicrosoft_Windows_Deplorch @ 0x140027880 (AutoUnregisterMicrosoft_Windows_Deplorch.c)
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
