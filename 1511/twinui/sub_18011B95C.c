/*
 * XREFs of sub_18011B95C @ 0x18011B95C
 * Callers:
 *     sub_18011B6A8 @ 0x18011B6A8 (sub_18011B6A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011B95C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18060F288;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_18060F258;
  *(_QWORD *)(a1 + 16) = &off_18060F250;
  return a1;
}
