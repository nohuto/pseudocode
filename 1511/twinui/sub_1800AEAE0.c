/*
 * XREFs of sub_1800AEAE0 @ 0x1800AEAE0
 * Callers:
 *     sub_18012936C @ 0x18012936C (sub_18012936C.c)
 *     sub_18016D1F0 @ 0x18016D1F0 (sub_18016D1F0.c)
 *     sub_18016D200 @ 0x18016D200 (sub_18016D200.c)
 *     sub_18016D210 @ 0x18016D210 (sub_18016D210.c)
 *     sub_18016D220 @ 0x18016D220 (sub_18016D220.c)
 *     sub_18016D230 @ 0x18016D230 (sub_18016D230.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AEAE0(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 92));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 40) + 64LL))(a1 + 40, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
