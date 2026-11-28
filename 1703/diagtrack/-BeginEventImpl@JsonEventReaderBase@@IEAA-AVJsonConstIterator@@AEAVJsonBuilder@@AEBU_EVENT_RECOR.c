/*
 * XREFs of ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@2IIPEBX@Z @ 0x180050138
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18004D910 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18004EE00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18016C440 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 */

_OWORD *__fastcall JsonEventReaderBase::BeginEventImpl(
        __int64 a1,
        _OWORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9)
{
  unsigned __int64 v10; // rbp
  int v13; // r11d
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  _OWORD *(__fastcall *v16)(__int64, _OWORD *, __int64, __int64, __int64, int); // rax
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-38h]
  _QWORD v21[3]; // [rsp+40h] [rbp-18h] BYREF

  v10 = a3;
  if ( (*(_BYTE *)(a4 + 4) & 0x20) != 0 )
    LOBYTE(v13) = 4;
  else
    v13 = (*(unsigned __int8 *)(a4 + 4) >> 3) & 8;
  if ( *(_BYTE *)(a1 + 33) )
  {
    LOBYTE(a3) = *(_BYTE *)(a1 + 32);
    v14 = *(_QWORD *)(a1 + 16) + utl::_ScaleCompute(*(utl **)(a4 + 16), *(_QWORD *)(a1 + 24), a3, a4);
  }
  else
  {
    v14 = *(_QWORD *)(a4 + 16);
  }
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 48) = v14;
  *(_DWORD *)(a1 + 60) = a8;
  *(_QWORD *)(a1 + 64) = a9;
  v15 = *(_QWORD *)a1;
  *(_BYTE *)(a1 + 35) = v13;
  *(_QWORD *)(a1 + 40) = v10;
  v16 = *(_OWORD *(__fastcall **)(__int64, _OWORD *, __int64, __int64, __int64, int))(v15 + 16);
  if ( v16 == UtcJsonEtwReader::OnBeginEvent )
    UtcJsonEtwReader::OnBeginEvent(a1, a2, a4, a5, a6, a7);
  else
    v16(a1, a2, a4, a5, a6, a7);
  if ( !*(_DWORD *)(a1 + 56) && !*(_BYTE *)(a1 + 35) )
  {
    *(_DWORD *)(a1 + 56) = 50;
    v18 = *(unsigned __int16 *)(a4 + 4);
    v21[0] = L"event";
    v19 = *(_QWORD *)a1;
    LODWORD(v20) = v18;
    v21[1] = 5LL;
    (*(void (**)(__int64, _OWORD *, _QWORD *, const wchar_t *, ...))(v19 + 8))(
      a1,
      a2,
      v21,
      L"[ERROR:EventHeader.Flags=%x]",
      v20);
  }
  return a2;
}
