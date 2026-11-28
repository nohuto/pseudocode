/*
 * XREFs of PublishStateChangeNotification @ 0x1800C7C80
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall PublishStateChangeNotification(WNF_STATE_NAME *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx
  int v3; // eax

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
LABEL_6:
    v1 = 0;
    Logging::LogApiSetError(L"PublishStateChangeNotification", v2);
    goto LABEL_7;
  }
  v2 = 0;
  v3 = RtlPublishWnfStateData(a1[2], 0LL, 0LL, 0, 0LL);
  if ( v3 < 0 )
    v2 = RtlNtStatusToDosErrorNoTeb(v3);
  if ( v2 )
    goto LABEL_6;
LABEL_7:
  RtlSetLastWin32Error(v2);
  return v1;
}
