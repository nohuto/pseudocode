/*
 * XREFs of CApplyPropertiesUndoUnit_CreateInstance @ 0x1802404A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CApplyPropertiesUndoUnit@@QEAA@XZ @ 0x18023EF4C (--0CApplyPropertiesUndoUnit@@QEAA@XZ.c)
 */

__int64 __fastcall CApplyPropertiesUndoUnit_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CApplyPropertiesUndoUnit *v6; // rax
  CApplyPropertiesUndoUnit *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CApplyPropertiesUndoUnit *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v7 = CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CApplyPropertiesUndoUnit *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CApplyPropertiesUndoUnit *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
