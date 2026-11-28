/*
 * XREFs of ??1AutoProviderRegistrar@@QEAA@XZ @ 0x14000FF5C
 * Callers:
 *     j_??1AutoProviderRegistrar@@QEAA@XZ @ 0x14002D7A0 (j_--1AutoProviderRegistrar@@QEAA@XZ.c)
 * Callees:
 *     sub_14000FF90 @ 0x14000FF90 (sub_14000FF90.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 */

void __fastcall AutoProviderRegistrar::~AutoProviderRegistrar(AutoProviderRegistrar *this)
{
  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch )
  {
    if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch == sub_14000FF90 )
      sub_14000FF90(this);
    else
      g_ProviderRegistrationMicrosoft_Windows_Deplorch(g_ProviderRegistrationMicrosoft_Windows_Deplorch);
  }
}
