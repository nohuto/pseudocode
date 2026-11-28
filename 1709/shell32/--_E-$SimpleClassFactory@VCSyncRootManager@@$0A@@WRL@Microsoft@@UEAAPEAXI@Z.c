/*
 * XREFs of ??_E?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18003FCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  HANDLE ProcessHeap; // rax

  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return lpMem;
}
