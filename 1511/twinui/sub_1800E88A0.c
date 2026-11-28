/*
 * XREFs of sub_1800E88A0 @ 0x1800E88A0
 * Callers:
 *     sub_180136C90 @ 0x180136C90 (sub_180136C90.c)
 *     sub_18013F674 @ 0x18013F674 (sub_18013F674.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E88A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  _DWORD *(__fastcall *v3)(volatile signed __int32 *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(_DWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v3 == (char *)sub_1800077E0 )
        sub_1800077E0(a1, 1);
      else
        v3(a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
