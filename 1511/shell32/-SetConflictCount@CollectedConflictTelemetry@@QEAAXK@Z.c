/*
 * XREFs of ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z @ 0x18047488C
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803677B4 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CollectedConflictTelemetry::SetConflictCount(CollectedConflictTelemetry *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rax
  int v5; // esi
  PiiSafeKnownFolder *v6; // rax
  PiiSafeKnownFolder *v7; // rbx

  v2 = a2;
  *((_DWORD *)this + 2) = a2;
  CZeroInitNew::operator delete(*(void **)this);
  v4 = 12 * v2;
  v5 = v2;
  if ( !is_mul_ok(v2, 0xCuLL) )
    v4 = -1LL;
  v6 = (PiiSafeKnownFolder *)operator new((DirectUI *)v4, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
    `vector constructor iterator'(
      v6,
      12LL,
      v5,
      (void (__fastcall *)(PiiSafeKnownFolder *))IndividualConflictTelemetry::IndividualConflictTelemetry);
  else
    v7 = 0LL;
  *(_QWORD *)this = v7;
}
