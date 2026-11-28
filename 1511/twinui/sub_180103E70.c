/*
 * XREFs of sub_180103E70 @ 0x180103E70
 * Callers:
 *     sub_18009CA80 @ 0x18009CA80 (sub_18009CA80.c)
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180103E70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v2)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL);
      if ( (char *)v2 == (char *)sub_180103FB0 )
        sub_180103FB0(a1, 1LL);
      else
        v2(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
