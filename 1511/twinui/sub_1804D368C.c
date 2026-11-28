/*
 * XREFs of sub_1804D368C @ 0x1804D368C
 * Callers:
 *     sub_1804D1534 @ 0x1804D1534 (sub_1804D1534.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 */

__int64 __fastcall sub_1804D368C(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // esi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 64) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v8 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = a3;
    sub_180008184(&v8);
  }
  v6 = sub_180264E88((void **)(a1 + 40), a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 < 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  return (unsigned int)v6;
}
