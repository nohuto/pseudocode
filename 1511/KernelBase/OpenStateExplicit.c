/*
 * XREFs of OpenStateExplicit @ 0x18002D620
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18002D86C (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicit(void *a1, const unsigned __int16 *a2)
{
  struct StateSpace *v2; // rdi
  int v3; // ebx
  struct StateSpace *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1 == (void *)-1LL )
  {
    v3 = 6;
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_6;
  }
  v5 = 0LL;
  v3 = StateSpace::Create(a1, a2, &v5);
  if ( v3 )
  {
LABEL_6:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"OpenStateExplicit", v3);
    goto LABEL_5;
  }
  v2 = v5;
LABEL_5:
  RtlSetLastWin32Error(v3);
  return v2;
}
