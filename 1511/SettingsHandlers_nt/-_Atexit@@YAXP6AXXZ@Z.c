/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x180012CC0
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800121FC (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180399028 )
    abort();
  --qword_180399028;
  qword_1803A00F0[qword_180399028] = EncodePointer(a1);
}
