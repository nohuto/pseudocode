/*
 * XREFs of SwitchedRegCloseKeyRaiseUMException_Current @ 0x1800642D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SwitchedRegCloseKeyRaiseUMException_Current()
{
  NTSTATUS v0; // eax
  int v1; // ecx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218088 != 1 )
  {
    ProcessInformation = 1;
    v0 = NtSetInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessRaiseUMExceptionOnInvalidHandleClose,
           &ProcessInformation,
           4u);
    v1 = dword_180218088;
    if ( !v0 )
      v1 = 1;
    dword_180218088 = v1;
  }
}
