/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1801B1A44
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1801ABF3C (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_18077E548 )
    abort();
  --qword_18077E548;
  qword_180780880[qword_18077E548] = EncodePointer(a1);
}
