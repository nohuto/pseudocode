/*
 * XREFs of OpenState @ 0x180073650
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18007369C (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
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
    Logging::LogApiSetError(L"OpenState", v1);
  else
    v0 = v4;
  RtlSetLastWin32Error(v2);
  return v0;
}
