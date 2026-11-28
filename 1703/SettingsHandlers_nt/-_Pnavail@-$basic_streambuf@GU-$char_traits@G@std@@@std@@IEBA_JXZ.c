/*
 * XREFs of ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1800ECE68
 * Callers:
 *     ?sputc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAAHD@Z @ 0x1800F184C (-sputc@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAAHD@Z.c)
 *     ?xsputn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEBD_J@Z @ 0x1800F2060 (-xsputn@-$basic_streambuf@DU-$char_traits@D@std@@@std@@MEAA_JPEBD_J@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18016275C (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 *     ?xsputn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEBG_J@Z @ 0x180162C20 (-xsputn@-$basic_streambuf@GU-$char_traits@G@std@@@std@@MEAA_JPEBG_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::_Pnavail(__int64 a1)
{
  int v1; // edx

  v1 = 0;
  if ( **(_QWORD **)(a1 + 64) )
    return **(int **)(a1 + 88);
  return v1;
}
