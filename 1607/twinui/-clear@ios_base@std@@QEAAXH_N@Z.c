/*
 * XREFs of ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180379140
 * Callers:
 *     ?_Init@ios_base@std@@IEAAXXZ @ 0x180378BB4 (-_Init@ios_base@std@@IEAAXXZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18037A370 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ?apply_on@?$stream_format_state@DU?$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV?$basic_ios@DU?$char_traits@D@std@@@std@@PEAVlocale@6@@Z @ 0x1803D1420 (-apply_on@-$stream_format_state@DU-$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV-$basic_ios@DU.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x180373B00 (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 */

void __fastcall std::ios_base::clear(std::ios_base *this, char a2, char a3)
{
  int v3; // eax
  int v4; // edx
  int v5; // eax
  int v6; // [rsp+20h] [rbp-40h] BYREF
  void ***v7; // [rsp+28h] [rbp-38h]
  _BYTE pExceptionObject[48]; // [rsp+30h] [rbp-30h] BYREF

  v3 = *((_DWORD *)this + 5);
  v4 = a2 & 0x17;
  *((_DWORD *)this + 4) = v4;
  v5 = v4 & v3;
  if ( v5 )
  {
    if ( a3 )
      throw;
    v6 = 1;
    if ( (v5 & 4) != 0 )
    {
      v7 = std::_Error_objects<int>::_Iostream_object;
      std::ios_base::failure::failure(
        (std::ios_base::failure *)pExceptionObject,
        "ios_base::badbit set",
        (const struct std::error_code *)&v6);
      throw (std::ios_base::failure *)pExceptionObject;
    }
    v7 = std::_Error_objects<int>::_Iostream_object;
    if ( (v5 & 2) != 0 )
    {
      std::ios_base::failure::failure(
        (std::ios_base::failure *)pExceptionObject,
        "ios_base::failbit set",
        (const struct std::error_code *)&v6);
      throw (std::ios_base::failure *)pExceptionObject;
    }
    std::ios_base::failure::failure(
      (std::ios_base::failure *)pExceptionObject,
      "ios_base::eofbit set",
      (const struct std::error_code *)&v6);
    throw (std::ios_base::failure *)pExceptionObject;
  }
}
