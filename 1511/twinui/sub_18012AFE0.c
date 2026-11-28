/*
 * XREFs of sub_18012AFE0 @ 0x18012AFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EBE70 @ 0x1800EBE70 (sub_1800EBE70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012AFE0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  _DWORD *(__fastcall *v2)(volatile signed __int32 *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(_DWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v2 == (char *)sub_1800EBE70 )
        sub_1800EBE70(a1, 1);
      else
        v2(a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
