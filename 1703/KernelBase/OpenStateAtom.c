/*
 * XREFs of OpenStateAtom @ 0x180014CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800170D8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 */

struct StateAtom *__fastcall OpenStateAtom(const struct StateContainer *a1, const unsigned __int16 *a2)
{
  struct StateAtom *v2; // rbx
  int v3; // edi
  struct StateAtom *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_6;
  }
  v5 = 0LL;
  v3 = StateAtom::Create(a1, a2, &v5);
  if ( v3 )
  {
LABEL_6:
    Logging::LogApiSetError(L"OpenStateAtom", v3);
    goto LABEL_4;
  }
  v2 = v5;
LABEL_4:
  RtlSetLastWin32Error(v3);
  return v2;
}
