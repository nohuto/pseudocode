/*
 * XREFs of CTypeAheadSearchHistoryProvider_CreateInstance @ 0x1804E3D90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x1804E3824 (--0CTypeAheadSearchHistoryProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTypeAheadSearchHistoryProvider *v4; // rbx
  CTypeAheadSearchHistoryProvider *v6; // rax
  CTypeAheadSearchHistoryProvider *v7; // rax
  unsigned int v8; // esi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = (CTypeAheadSearchHistoryProvider *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(v6), (v4 = v7) != 0LL) )
    v8 = (**(__int64 (__fastcall ***)(CTypeAheadSearchHistoryProvider *, __int64, _QWORD *))v7)(v7, a2, a3);
  else
    v8 = -2147024882;
  if ( v4 )
    (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)v4 + 16LL))(v4);
  return v8;
}
