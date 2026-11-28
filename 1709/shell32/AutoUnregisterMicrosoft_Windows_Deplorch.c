/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x180078450
 * Callers:
 *     ??1AutoProviderRegistrar@@QEAA@XZ @ 0x1800782A4 (--1AutoProviderRegistrar@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1805EE7D0 = 0;
      byte_1805EE7D8 = 0;
      qword_1805EE7B8 = 0LL;
      if ( word_1805EE7DA )
        memset_0(off_1805EE7E0, 0, 4LL * (((unsigned __int16)word_1805EE7DA - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
