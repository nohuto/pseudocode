/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801592CC
 * Callers:
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x18015742C (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x180157494 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180157760 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@W4JsonType@@.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180157CC4 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180157E30 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180158494 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180159424 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVectorBase::Reallocate(void *lpMem, SIZE_T dwBytes, unsigned __int8 a3)
{
  DWORD v4; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

  v4 = 8 * a3;
  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    result = HeapReAlloc(ProcessHeap, v4, lpMem, dwBytes);
  else
    result = HeapAlloc(ProcessHeap, v4, dwBytes);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  return result;
}
