/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x180023CB8
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001E1FC (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180401B28 )
    abort();
  --qword_180401B28;
  qword_180402E10[qword_180401B28] = EncodePointer(a1);
}
