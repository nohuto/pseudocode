/*
 * XREFs of sub_180525688 @ 0x180525688
 * Callers:
 *     sub_18049A990 @ 0x18049A990 (sub_18049A990.c)
 *     sub_18049ACD0 @ 0x18049ACD0 (sub_18049ACD0.c)
 *     sub_1805258B0 @ 0x1805258B0 (sub_1805258B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180525688(__int64 a1, __int64 a2)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  sub_180007414((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 8);
  if ( v4 < 0 )
    sub_180145174((int)retaddr, 13, (int)"Shell\\inc\\ObjectArrayAdapter.h", v4);
  return a1;
}
