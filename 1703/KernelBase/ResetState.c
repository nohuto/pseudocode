/*
 * XREFs of ResetState @ 0x1800C7CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800C856C (-ResetState@StateSpace@@QEAAJXZ.c)
 */

__int64 __fastcall ResetState(StateSpace *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
LABEL_4:
    v1 = 0;
    Logging::LogApiSetError(L"ResetState", v2);
    goto LABEL_5;
  }
  v2 = StateSpace::ResetState(a1);
  if ( v2 )
    goto LABEL_4;
LABEL_5:
  RtlSetLastWin32Error(v2);
  return v1;
}
