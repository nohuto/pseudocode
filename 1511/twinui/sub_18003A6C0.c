/*
 * XREFs of sub_18003A6C0 @ 0x18003A6C0
 * Callers:
 *     sub_18003A454 @ 0x18003A454 (sub_18003A454.c)
 *     sub_18003A568 @ 0x18003A568 (sub_18003A568.c)
 *     sub_18003A614 @ 0x18003A614 (sub_18003A614.c)
 *     sub_1803EA934 @ 0x1803EA934 (sub_1803EA934.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003A6C0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805FC528;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
