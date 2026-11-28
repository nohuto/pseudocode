/*
 * XREFs of CTypeAheadSearchHistoryProvider_CreateInstance @ 0x180467320
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x180466D80 (--0CTypeAheadSearchHistoryProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTypeAheadSearchHistoryProvider *v4; // rbx
  CTypeAheadSearchHistoryProvider *v6; // rax
  int v7; // eax
  unsigned int v8; // edi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = (CTypeAheadSearchHistoryProvider *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 && (v4 = CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(v6)) != 0LL )
    v7 = 0;
  else
    v7 = -1;
  if ( v7 == -1 )
    v8 = -2147024882;
  else
    v8 = (**(__int64 (__fastcall ***)(CTypeAheadSearchHistoryProvider *, __int64, _QWORD *))v4)(v4, a2, a3);
  if ( v4 )
    (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)v4 + 16LL))(v4);
  return v8;
}
