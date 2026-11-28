/*
 * XREFs of AuxKlibInitialize @ 0x1C002EA1C
 * Callers:
 *     GetImageBase @ 0x1C0012580 (GetImageBase.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall AuxKlibInitialize()
{
  NTSTATUS v0; // ebx
  ULONG MajorVersion; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( !WPP_MAIN_CB.ActiveThreadCount )
  {
    PsGetVersion(&MajorVersion, 0LL, 0LL, 0LL);
    if ( MajorVersion >= 5 )
    {
      WPP_MAIN_CB.Dpc.DpcData = MmGetSystemRoutineAddress((PUNICODE_STRING)&SystemRoutineName);
      _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.ActiveThreadCount, 1);
    }
    else
    {
      return -1073741637;
    }
  }
  return v0;
}
