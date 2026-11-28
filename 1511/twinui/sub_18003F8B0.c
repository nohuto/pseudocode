/*
 * XREFs of sub_18003F8B0 @ 0x18003F8B0
 * Callers:
 *     sub_18003F7E8 @ 0x18003F7E8 (sub_18003F7E8.c)
 *     sub_18016FA60 @ 0x18016FA60 (sub_18016FA60.c)
 * Callees:
 *     sub_18003F930 @ 0x18003F930 (sub_18003F930.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003F8B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v2)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 24LL);
      if ( (char *)v2 == (char *)sub_18003F930 )
        sub_18003F930(a1, 1LL);
      else
        v2(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
