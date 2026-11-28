/*
 * XREFs of sub_1800FCE80 @ 0x1800FCE80
 * Callers:
 *     sub_1800FCE08 @ 0x1800FCE08 (sub_1800FCE08.c)
 *     sub_1800FCE2C @ 0x1800FCE2C (sub_1800FCE2C.c)
 *     sub_18012EB7C @ 0x18012EB7C (sub_18012EB7C.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FCE80(volatile signed __int32 *a1)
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
