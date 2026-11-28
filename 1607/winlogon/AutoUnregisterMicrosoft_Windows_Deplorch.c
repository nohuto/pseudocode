/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x140026C50
 * Callers:
 *     ??1AutoProviderRegistrar@@QEAA@XZ @ 0x14002693C (--1AutoProviderRegistrar@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 */

ULONG AutoUnregisterMicrosoft_Windows_Deplorch()
{
  __int64 v0; // rbx
  ULONG result; // eax

  if ( McGenTracingSupportInit )
  {
    v0 = Microsoft_Windows_DeplorchHandle;
    if ( Microsoft_Windows_DeplorchHandle )
    {
      if ( McGenPreVista )
      {
        result = UnregisterTraceGuids(*(_QWORD *)Microsoft_Windows_DeplorchHandle);
        *(_DWORD *)(v0 + 32) = 0;
        *(_BYTE *)(v0 + 40) = 0;
        *(_QWORD *)(v0 + 8) = 0LL;
        if ( *(_WORD *)(v0 + 42) )
          result = (unsigned int)memset_0(*(void **)(v0 + 48), 0, 4LL * ((*(unsigned __int16 *)(v0 + 42) - 1) / 32 + 1));
        *(_QWORD *)v0 = 0LL;
      }
      else
      {
        result = ((__int64 (__fastcall *)(__int64))PfnEventUnregister)(Microsoft_Windows_DeplorchHandle);
      }
      Microsoft_Windows_DeplorchHandle = 0LL;
    }
  }
  return result;
}
