/*
 * XREFs of QueryStateContainerCreatedNew @ 0x1800645A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall QueryStateContainerCreatedNew(__int64 a1, _DWORD *a2)
{
  ULONG v2; // ebx
  unsigned int v3; // edi

  v2 = 0;
  v3 = 1;
  if ( !a1 )
  {
    v2 = 6;
LABEL_7:
    v3 = 0;
    Logging::LogApiSetError(L"QueryStateContainerCreatedNew", v2);
    goto LABEL_4;
  }
  if ( !a2 )
  {
    v2 = 87;
    goto LABEL_7;
  }
  *a2 = *(unsigned __int8 *)(a1 + 12);
LABEL_4:
  RtlSetLastWin32Error(v2);
  return v3;
}
