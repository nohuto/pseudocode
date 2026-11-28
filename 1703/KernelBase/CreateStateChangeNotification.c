/*
 * XREFs of CreateStateChangeNotification @ 0x180008490
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800084DC (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

struct StateChangeNotification *__fastcall CreateStateChangeNotification(struct StateSpace *a1)
{
  struct StateChangeNotification *v1; // rbx
  ULONG v2; // edi
  struct StateChangeNotification *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_6;
  }
  v4 = 0LL;
  v2 = StateChangeNotification::Create(a1, &v4);
  if ( v2 )
  {
LABEL_6:
    Logging::LogApiSetError(L"CreateStateChangeNotification", v2);
    goto LABEL_4;
  }
  v1 = v4;
LABEL_4:
  RtlSetLastWin32Error(v2);
  return v1;
}
