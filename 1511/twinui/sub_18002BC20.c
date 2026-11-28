/*
 * XREFs of sub_18002BC20 @ 0x18002BC20
 * Callers:
 *     sub_18002BBD0 @ 0x18002BBD0 (sub_18002BBD0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_1801672A0 @ 0x1801672A0 (sub_1801672A0.c)
 *     sub_1801672B0 @ 0x1801672B0 (sub_1801672B0.c)
 * Callees:
 *     sub_18002A9C0 @ 0x18002A9C0 (sub_18002A9C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002BC20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  _DWORD *(__fastcall *v3)(volatile signed __int32 *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 51);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(_DWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)a1 + 168LL);
      if ( (char *)v3 == (char *)sub_18002A9C0 )
        sub_18002A9C0(a1, 1);
      else
        v3(a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
