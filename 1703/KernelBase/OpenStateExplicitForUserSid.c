/*
 * XREFs of OpenStateExplicitForUserSid @ 0x1800065E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180006634 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicitForUserSid(void *a1, const unsigned __int16 *a2)
{
  struct StateSpace *v2; // rdi
  ULONG v3; // ebx
  struct StateSpace *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( !a1 || !a2 )
  {
    v3 = 87;
    goto LABEL_7;
  }
  v5 = 0LL;
  v3 = StateSpace::CreateWithSid(a1, a2, &v5);
  if ( v3 )
  {
LABEL_7:
    Logging::LogApiSetError(L"OpenStateExplicitForUserSid", v3);
    goto LABEL_5;
  }
  v2 = v5;
LABEL_5:
  RtlSetLastWin32Error(v3);
  return v2;
}
