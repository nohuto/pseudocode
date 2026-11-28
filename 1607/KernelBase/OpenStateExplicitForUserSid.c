/*
 * XREFs of OpenStateExplicitForUserSid @ 0x180008240
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18000829C (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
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
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"OpenStateExplicitForUserSid", v3);
    goto LABEL_5;
  }
  v2 = v5;
LABEL_5:
  RtlSetLastWin32Error(v3);
  return v2;
}
