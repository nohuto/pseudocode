/*
 * XREFs of ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z @ 0x1804720D8
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18034A1EC (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CollectedConflictTelemetry::SetConflictCount(CollectedConflictTelemetry *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rax
  unsigned int v5; // esi
  NULLABLESTRING *v6; // rax
  NULLABLESTRING *v7; // rbx

  v2 = a2;
  *((_DWORD *)this + 2) = a2;
  CZeroInitNew::operator delete(*(void **)this);
  v4 = 12 * v2;
  v5 = v2;
  if ( !is_mul_ok(v2, 0xCuLL) )
    v4 = -1LL;
  v6 = (NULLABLESTRING *)operator new((DirectUI *)v4, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
    `vector constructor iterator'(
      v6,
      12LL,
      v5,
      (void (__fastcall *)(NULLABLESTRING *))IndividualConflictTelemetry::IndividualConflictTelemetry);
  else
    v7 = 0LL;
  *(_QWORD *)this = v7;
}
