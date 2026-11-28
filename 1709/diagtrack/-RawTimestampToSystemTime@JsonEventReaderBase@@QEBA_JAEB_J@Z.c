/*
 * XREFs of ?RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z @ 0x18015A998
 * Callers:
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEAVUtcJsonEtwReader@@@Z @ 0x180138420 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@.c)
 *     ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@2IIPEBX@Z @ 0x180159B20 (-BeginEventImpl@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECOR.c)
 * Callees:
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18015B1DC (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 */

utl *__fastcall JsonEventReaderBase::RawTimestampToSystemTime(
        JsonEventReaderBase *this,
        utl **a2,
        unsigned __int64 a3,
        unsigned __int8 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r11

  if ( !*((_BYTE *)this + 33) )
    return *a2;
  LOBYTE(a3) = *((_BYTE *)this + 32);
  v4 = utl::_ScaleCompute(*a2, *((_QWORD *)this + 3), a3, a4);
  return (utl *)(*(_QWORD *)(v5 + 16) + v4);
}
