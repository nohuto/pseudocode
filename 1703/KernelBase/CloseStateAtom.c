/*
 * XREFs of CloseStateAtom @ 0x18001BEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x180018D84 (--_GStateAtom@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CloseStateAtom(PVOID *a1)
{
  ULONG v1; // ebx
  unsigned int v2; // edi

  v1 = 0;
  v2 = 1;
  if ( a1 )
  {
    StateAtom::`scalar deleting destructor'(a1);
  }
  else
  {
    v1 = 6;
    v2 = 0;
    Logging::LogApiSetError(L"CloseStateAtom", 6);
  }
  RtlSetLastWin32Error(v1);
  return v2;
}
