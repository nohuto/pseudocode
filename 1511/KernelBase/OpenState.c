/*
 * XREFs of OpenState @ 0x18006AAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18006AB3C (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 */

struct StateSpace *OpenState()
{
  struct StateSpace *v0; // rbx
  int v1; // eax
  ULONG v2; // edi
  struct StateSpace *v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  v4 = 0LL;
  v1 = StateSpace::Create(&v4);
  v2 = v1;
  if ( v1 )
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"OpenState", v1);
  else
    v0 = v4;
  RtlSetLastWin32Error(v2);
  return v0;
}
