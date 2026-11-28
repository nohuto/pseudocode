/*
 * XREFs of sub_18002BCF0 @ 0x18002BCF0
 * Callers:
 *     sub_18002BCA8 @ 0x18002BCA8 (sub_18002BCA8.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_180167260 @ 0x180167260 (sub_180167260.c)
 * Callees:
 *     sub_18002A8D0 @ 0x18002A8D0 (sub_18002A8D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002BCF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  _DWORD *(__fastcall *v3)(volatile signed __int32 *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 49);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(_DWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)a1 + 168LL);
      if ( (char *)v3 == (char *)sub_18002A8D0 )
        sub_18002A8D0(a1, 1);
      else
        v3(a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
