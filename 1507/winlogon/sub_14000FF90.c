/*
 * XREFs of sub_14000FF90 @ 0x14000FF90
 * Callers:
 *     ??1AutoProviderRegistrar@@QEAA@XZ @ 0x14000FF5C (--1AutoProviderRegistrar@@QEAA@XZ.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 */

ULONG sub_14000FF90()
{
  __int64 v0; // rdi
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
        result = PfnEventUnregister(Microsoft_Windows_DeplorchHandle);
      }
      Microsoft_Windows_DeplorchHandle = 0LL;
    }
  }
  return result;
}
