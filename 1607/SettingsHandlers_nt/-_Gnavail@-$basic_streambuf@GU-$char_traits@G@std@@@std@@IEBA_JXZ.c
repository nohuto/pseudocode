/*
 * XREFs of ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x180271ABC
 * Callers:
 *     ?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEAD_J@Z @ 0x18027A500 (-xsgetn@-$basic_streambuf@DU-$char_traits@D@std@@@std@@MEAA_JPEAD_J@Z.c)
 *     ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z @ 0x18027A5C0 (-xsgetn@-$basic_streambuf@GU-$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::_Gnavail(__int64 a1)
{
  int v1; // edx

  v1 = 0;
  if ( **(_QWORD **)(a1 + 56) )
    return **(int **)(a1 + 80);
  return v1;
}
