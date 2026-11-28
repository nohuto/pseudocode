/*
 * XREFs of ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1800506BC
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EBC0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18016C090 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F920 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::VisitArray(UtcJsonEtwReader *a1, __int64 a2, __int128 *a3)
{
  __int128 v3; // xmm0
  int v5; // esi
  unsigned int v6; // r8d
  int v7; // edi
  void (__fastcall *v8)(UtcJsonEtwReader *, const struct JsonEventReaderBase::FieldInfo *); // rax
  _OWORD v9[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h]
  unsigned int v11; // [rsp+58h] [rbp-18h]
  __int16 v12; // [rsp+5Ch] [rbp-14h]
  __int16 v13; // [rsp+5Eh] [rbp-12h]
  __int16 v14; // [rsp+60h] [rbp-10h]
  __int16 v15; // [rsp+62h] [rbp-Eh]

  v3 = *a3;
  v5 = *(unsigned __int16 *)(a2 + 48);
  v6 = *(_DWORD *)(a2 + 40) & 0xDFFFFFFF;
  v10 = *(_QWORD *)(a2 + 32);
  v7 = 0;
  v12 = *(_WORD *)(a2 + 44);
  v13 = *(_WORD *)(a2 + 46);
  v15 = *(_WORD *)(a2 + 50);
  v11 = v6;
  v14 = 0;
  v9[0] = v3;
  v9[1] = 0uLL;
  if ( (v6 & 0x10000000) != 0 )
  {
    if ( v5 )
    {
      do
      {
        if ( *((_DWORD *)a1 + 14) )
          break;
        (*(void (__fastcall **)(UtcJsonEtwReader *, _OWORD *))(*(_QWORD *)a1 + 40LL))(a1, v9);
        ++v7;
      }
      while ( v7 != v5 );
    }
  }
  else if ( v5 )
  {
    do
    {
      if ( *((_DWORD *)a1 + 14) )
        break;
      v8 = *(void (__fastcall **)(UtcJsonEtwReader *, const struct JsonEventReaderBase::FieldInfo *))(*(_QWORD *)a1 + 48LL);
      if ( v8 == UtcJsonEtwReader::OnVisitScalar )
        UtcJsonEtwReader::OnVisitScalar(a1, (const struct JsonEventReaderBase::FieldInfo *)v9);
      else
        v8(a1, (const struct JsonEventReaderBase::FieldInfo *)v9);
      ++v7;
    }
    while ( v7 != v5 );
  }
}
