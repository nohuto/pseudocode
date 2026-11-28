/*
 * XREFs of ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@2IIPEBX@Z @ 0x180159B20
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180159424 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z @ 0x18015A998 (-RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z.c)
 */

__int64 __fastcall JsonEventReaderBase::BeginEventImpl(
        JsonEventReaderBase *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9)
{
  int v13; // edi
  __int64 v14; // rax
  void (__fastcall *v15)(JsonEventReaderBase *, __int64, __int64, __int64, __int64, int); // rax
  int v16; // ecx
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-38h]
  _QWORD v20[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a4 + 4) & 0x20) != 0 )
    LOBYTE(v13) = 4;
  else
    v13 = (*(unsigned __int8 *)(a4 + 4) >> 3) & 8;
  *((_QWORD *)a1 + 6) = JsonEventReaderBase::RawTimestampToSystemTime(a1, (const __int64 *)(a4 + 16));
  *((_DWORD *)a1 + 15) = a8;
  *((_QWORD *)a1 + 8) = a9;
  v14 = *(_QWORD *)a1;
  *((_BYTE *)a1 + 35) = v13;
  *((_DWORD *)a1 + 9) = 0;
  v15 = *(void (__fastcall **)(JsonEventReaderBase *, __int64, __int64, __int64, __int64, int))(v14 + 16);
  *((_QWORD *)a1 + 5) = a3;
  *((_DWORD *)a1 + 14) = 0;
  v15(a1, a2, a4, a5, a6, a7);
  if ( !*((_DWORD *)a1 + 14) && !*((_BYTE *)a1 + 35) )
  {
    *((_DWORD *)a1 + 14) = 50;
    v16 = *(unsigned __int16 *)(a4 + 4);
    v20[0] = L"event";
    v17 = *(_QWORD *)a1;
    LODWORD(v19) = v16;
    v20[1] = 5LL;
    (*(void (**)(JsonEventReaderBase *, __int64, _QWORD *, const wchar_t *, ...))(v17 + 8))(
      a1,
      a2,
      v20,
      L"[ERROR:EventHeader.Flags=%x]",
      v19);
  }
  return a2;
}
