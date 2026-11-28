/*
 * XREFs of ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18015AB78
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180159424 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18015A770 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z @ 0x18015AAA8 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18015B150 (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::VisitField(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  void (*v2)(void); // rax
  __int64 v3; // rax

  if ( !*((_DWORD *)this + 14) )
  {
    if ( ((*((_DWORD *)a2 + 10) >> 28) & 2) != 0 )
    {
      v2 = *(void (**)(void))(*(_QWORD *)this + 32LL);
    }
    else
    {
      v3 = *(_QWORD *)this;
      if ( (*((_DWORD *)a2 + 10) & 0x10000000) != 0 )
        v2 = *(void (**)(void))(v3 + 40);
      else
        v2 = *(void (**)(void))(v3 + 48);
    }
    v2();
  }
}
