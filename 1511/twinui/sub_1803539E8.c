/*
 * XREFs of sub_1803539E8 @ 0x1803539E8
 * Callers:
 *     sub_18035432C @ 0x18035432C (sub_18035432C.c)
 * Callees:
 *     sub_1801450DC @ 0x1801450DC (sub_1801450DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803539E8(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_180677A60;
  *(_QWORD *)(a1 + 16) = off_180677AB8;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = &off_180677B28;
  *(_QWORD *)(a1 + 16) = off_1806779F0;
  sub_1801450DC((ULONGLONG *)&dword_18075E260);
  return a1;
}
