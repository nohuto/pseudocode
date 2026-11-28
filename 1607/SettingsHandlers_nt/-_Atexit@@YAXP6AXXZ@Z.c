/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x180023234
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001D36C (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_18044B188 )
    abort();
  --qword_18044B188;
  qword_18044BDD0[qword_18044B188] = EncodePointer(a1);
}
