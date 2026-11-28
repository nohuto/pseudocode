/*
 * XREFs of sub_18002C53C @ 0x18002C53C
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C53C(__int64 a1, __int64 a2)
{
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  sub_180007414((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 8);
  if ( v4 < 0 )
    sub_180145174(retaddr, 13LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v4);
  return a1;
}
