/*
 * XREFs of sub_18026A410 @ 0x18026A410
 * Callers:
 *     sub_18015C220 @ 0x18015C220 (sub_18015C220.c)
 *     sub_18015C230 @ 0x18015C230 (sub_18015C230.c)
 *     sub_18015C240 @ 0x18015C240 (sub_18015C240.c)
 *     sub_18015F560 @ 0x18015F560 (sub_18015F560.c)
 *     sub_18015F570 @ 0x18015F570 (sub_18015F570.c)
 *     sub_18015F580 @ 0x18015F580 (sub_18015F580.c)
 *     sub_18015F590 @ 0x18015F590 (sub_18015F590.c)
 *     sub_1801F78BC @ 0x1801F78BC (sub_1801F78BC.c)
 *     sub_1801F79E8 @ 0x1801F79E8 (sub_1801F79E8.c)
 *     sub_1801F7B14 @ 0x1801F7B14 (sub_1801F7B14.c)
 *     sub_1801F7C40 @ 0x1801F7C40 (sub_1801F7C40.c)
 *     sub_18026A5F0 @ 0x18026A5F0 (sub_18026A5F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026A410(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 15);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 15, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 72))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
