/*
 * XREFs of SwitchedCloseHandleNoRaiseUMException_WinBLUE @ 0x18001C4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SwitchedCloseHandleNoRaiseUMException_WinBLUE()
{
  struct _PEB *v0; // rax
  int v1; // ecx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  v0 = NtCurrentPeb();
  if ( v0->BeingDebugged != 1 && dword_1801BF21C )
  {
    ProcessInformation = 0;
    LODWORD(v0) = NtSetInformationProcess(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    ProcessRaiseUMExceptionOnInvalidHandleClose,
                    &ProcessInformation,
                    4u);
    v1 = dword_1801BF21C;
    if ( !(_DWORD)v0 )
      v1 = 0;
    dword_1801BF21C = v1;
  }
  return (int)v0;
}
