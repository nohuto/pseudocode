/*
 * XREFs of sub_18051F3DC @ 0x18051F3DC
 * Callers:
 *     sub_18051F174 @ 0x18051F174 (sub_18051F174.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051E4CC @ 0x18051E4CC (sub_18051E4CC.c)
 */

__int64 __fastcall sub_18051F3DC(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 73) )
  {
    v5 = 0LL;
    v2 = sub_18051E4CC(a1, 37921 - (unsigned int)(*(_BYTE *)(a1 + 72) != 0), &v5);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 1LL, &v5);
    sub_180050ABC(&v5);
  }
  return (unsigned int)v2;
}
