/*
 * XREFs of ?push_back@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@2@@Z @ 0x18015F008
 * Callers:
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18004EA74 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EAE4 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18004EE00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Growmap@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@IEAAX_K@Z @ 0x18015EEA4 (-_Growmap@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U.c)
 */

__int64 __fastcall std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::push_back(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rcx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::_Growmap(a1);
  a1[3] &= a1[2] - 1LL;
  v4 = (a1[2] - 1LL) & (a1[4] + a1[3]);
  if ( !*(_QWORD *)(a1[1] + 8 * v4) )
    *(_QWORD *)(a1[1] + 8 * v4) = std::_Allocate(1uLL, 0x18uLL);
  result = a1[1];
  v6 = *(_QWORD *)(result + 8 * v4);
  if ( v6 )
  {
    *(_OWORD *)v6 = *(_OWORD *)a2;
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(a2 + 16);
  }
  ++a1[4];
  return result;
}
