/*
 * XREFs of RegisterStateChangeNotification @ 0x180004B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180004BC8 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall RegisterStateChangeNotification(struct StateSpace *a1, void *a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_7;
  }
  v3 = StateChangeNotification::Register(a1, a2);
  if ( v3 )
  {
LABEL_7:
    v2 = 0;
    Logging::LogApiSetError(L"RegisterStateChangeNotification", v3);
  }
  RtlSetLastWin32Error(v3);
  return v2;
}
