/*
 * XREFs of ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18015B1DC
 * Callers:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180159F60 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 *     ?RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z @ 0x18015A998 (-RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall utl::_ScaleCompute(unsigned __int64 this, unsigned __int64 a2, unsigned __int8 a3)
{
  unsigned __int128 v3; // rax

  v3 = this * (unsigned __int128)a2;
  if ( a3 >= 0x40u )
    return *((_QWORD *)&v3 + 1) >> (a3 - 64);
  else
    return ((unsigned __int64)v3 >> a3) | (*((_QWORD *)&v3 + 1) << (64 - a3));
}
