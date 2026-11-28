/*
 * XREFs of DPA_Create @ 0x180234C30
 * Callers:
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x18022B414 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_Create(int cItemGrow)
{
  int v2; // ebx
  HANDLE ProcessHeap; // rsi
  HDPA result; // rax

  v2 = 8;
  ProcessHeap = GetProcessHeap();
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cItemGrow >= 8 )
      v2 = cItemGrow;
    *((_DWORD *)result + 7) = v2;
  }
  return result;
}
