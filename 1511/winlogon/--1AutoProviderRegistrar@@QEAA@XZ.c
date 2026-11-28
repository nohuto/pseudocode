/*
 * XREFs of ??1AutoProviderRegistrar@@QEAA@XZ @ 0x1400248DC
 * Callers:
 *     j_??1AutoProviderRegistrar@@QEAA@XZ @ 0x14002E940 (j_--1AutoProviderRegistrar@@QEAA@XZ.c)
 * Callees:
 *     sub_140024BF0 @ 0x140024BF0 (sub_140024BF0.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

void __fastcall AutoProviderRegistrar::~AutoProviderRegistrar(AutoProviderRegistrar *this)
{
  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch )
  {
    if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch == sub_140024BF0 )
      sub_140024BF0(this);
    else
      g_ProviderRegistrationMicrosoft_Windows_Deplorch(g_ProviderRegistrationMicrosoft_Windows_Deplorch);
  }
}
