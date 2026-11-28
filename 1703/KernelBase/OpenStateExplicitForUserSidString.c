/*
 * XREFs of OpenStateExplicitForUserSidString @ 0x180074980
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180017574 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicitForUserSidString(const unsigned __int16 *a1, const unsigned __int16 *a2)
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
  v3 = StateSpace::Create(a1, a2, &v5);
  if ( v3 )
  {
LABEL_7:
    Logging::LogApiSetError(L"OpenStateExplicitForUserSidString", v3);
    goto LABEL_5;
  }
  v2 = v5;
LABEL_5:
  RtlSetLastWin32Error(v3);
  return v2;
}
