/*
 * XREFs of sub_18043FE48 @ 0x18043FE48
 * Callers:
 *     sub_18043E490 @ 0x18043E490 (sub_18043E490.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18043FE48(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 result; // rax

  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18068D8F8;
  *(_QWORD *)(a1 + 8) = off_18068D898;
  *(_QWORD *)(a1 + 24) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_18068DC30;
  *(_QWORD *)(a1 + 8) = off_18068DC78;
  *(_QWORD *)(a1 + 32) = a2;
  sub_180007414((_QWORD *)(a1 + 32));
  result = a1;
  *(_DWORD *)(a1 + 40) = a3;
  return result;
}
