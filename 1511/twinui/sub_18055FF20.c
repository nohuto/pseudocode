/*
 * XREFs of sub_18055FF20 @ 0x18055FF20
 * Callers:
 *     sub_18055FE84 @ 0x18055FE84 (sub_18055FE84.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18055FF20(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18069FEC0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18069FE98;
  *(_QWORD *)(a1 + 24) = a2;
  sub_180006B9C((_QWORD *)(a1 + 24));
  return a1;
}
