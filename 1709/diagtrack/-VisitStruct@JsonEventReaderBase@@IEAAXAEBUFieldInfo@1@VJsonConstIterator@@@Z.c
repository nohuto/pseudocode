/*
 * XREFs of ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18015B150
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18015A770 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18015AB78 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 */

void __fastcall JsonEventReaderBase::VisitStruct(JsonEventReaderBase *a1, __int64 a2, _OWORD *a3)
{
  int v5; // edi
  _OWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( *(_WORD *)(a2 + 46) )
  {
    v6[0] = *a3;
    v6[1] = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __int64, _OWORD *))(*(_QWORD *)a1 + 64LL))(
           a1,
           a2,
           v6) )
    {
      v5 = *(unsigned __int16 *)(a2 + 46);
      do
      {
        JsonEventReaderBase::VisitField(a1, (const struct JsonEventReaderBase::FieldInfo *)v6);
        --v5;
      }
      while ( v5
           && !*((_DWORD *)a1 + 14)
           && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, _OWORD *))(*(_QWORD *)a1 + 72LL))(a1, v6) );
    }
  }
}
