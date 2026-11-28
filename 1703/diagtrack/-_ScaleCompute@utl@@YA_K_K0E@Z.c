/*
 * XREFs of ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18016C440
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@2IIPEBX@Z @ 0x180050138 (-BeginEventImpl@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECOR.c)
 *     ?RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z @ 0x1800C8AD8 (-RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x18016BAAC (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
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
