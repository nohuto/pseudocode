/*
 * XREFs of ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180050958
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18016C2A0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18005091C (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::VisitStruct(JsonEventReaderBase *a1, __int64 a2, __int128 *a3)
{
  __int128 v5; // xmm0
  int v6; // edi
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-30h]

  if ( *(_WORD *)(a2 + 46) )
  {
    v5 = *a3;
    v8 = 0LL;
    v9 = 0LL;
    v7 = v5;
    if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __int64, __int128 *))(*(_QWORD *)a1 + 64LL))(
           a1,
           a2,
           &v7) )
    {
      v6 = *(unsigned __int16 *)(a2 + 46);
      do
      {
        JsonEventReaderBase::VisitField(a1, (const struct JsonEventReaderBase::FieldInfo *)&v7);
        --v6;
      }
      while ( v6
           && !*((_DWORD *)a1 + 14)
           && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __int128 *))(*(_QWORD *)a1 + 72LL))(a1, &v7) );
    }
  }
}
