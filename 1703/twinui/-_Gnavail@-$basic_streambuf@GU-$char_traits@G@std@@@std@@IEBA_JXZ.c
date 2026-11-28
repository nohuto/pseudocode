/*
 * XREFs of ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1802CA4AC
 * Callers:
 *     ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z @ 0x180278440 (-xsgetn@-$basic_streambuf@GU-$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z.c)
 *     ?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEAD_J@Z @ 0x1802D0750 (-xsgetn@-$basic_streambuf@DU-$char_traits@D@std@@@std@@MEAA_JPEAD_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::_Gnavail(std::streambuf *this)
{
  int v1; // edx

  v1 = 0;
  if ( *this->_IGnext )
    return *this->_IGcount;
  return v1;
}
