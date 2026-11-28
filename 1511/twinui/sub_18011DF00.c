/*
 * XREFs of sub_18011DF00 @ 0x18011DF00
 * Callers:
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_18009AAD0 @ 0x18009AAD0 (sub_18009AAD0.c)
 *     sub_18011DB84 @ 0x18011DB84 (sub_18011DB84.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 * Callees:
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011DF00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL);
      if ( (char *)v3 == (char *)sub_18011DF80 )
        sub_18011DF80(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
