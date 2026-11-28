/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18008C448
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18008BB8C (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180175028 )
    abort();
  --qword_180175028;
  qword_180176720[qword_180175028] = EncodePointer(a1);
}
