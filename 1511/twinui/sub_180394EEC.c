/*
 * XREFs of sub_180394EEC @ 0x180394EEC
 * Callers:
 *     sub_1803919A4 @ 0x1803919A4 (sub_1803919A4.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180394C00 @ 0x180394C00 (sub_180394C00.c)
 */

__int64 __fastcall sub_180394EEC(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int v5; // esi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  sub_180394C00(&v7);
  v4 = v7;
  if ( v7 )
  {
    v5 = sub_1800B7950((__int64 *)(v7 + 40), (__int64)dword_180621EC0, a1, 1);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v4)(v4, dword_180621E38, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
