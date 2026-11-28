/*
 * XREFs of CTypeAheadSearchHistoryProvider_CreateInstance @ 0x180469B60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x180469560 (--0CTypeAheadSearchHistoryProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTypeAheadSearchHistoryProvider *v4; // rbx
  CTypeAheadSearchHistoryProvider *v6; // rax
  CTypeAheadSearchHistoryProvider *v7; // rdi
  int v8; // eax
  unsigned int v9; // edi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = (CTypeAheadSearchHistoryProvider *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6
    && (memset_0(v6, 0, 0x30uLL), (v4 = CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(v7)) != 0LL) )
  {
    v8 = 0;
  }
  else
  {
    v8 = -1;
  }
  if ( v8 == -1 )
    v9 = -2147024882;
  else
    v9 = (**(__int64 (__fastcall ***)(CTypeAheadSearchHistoryProvider *, __int64, _QWORD *))v4)(v4, a2, a3);
  if ( v4 )
    (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)v4 + 16LL))(v4);
  return v9;
}
