/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1800193AC
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x180018970 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_1803B4D48 )
    abort();
  --qword_1803B4D48;
  qword_1803B6300[qword_1803B4D48] = EncodePointer(a1);
}
