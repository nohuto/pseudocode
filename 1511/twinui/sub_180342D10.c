/*
 * XREFs of sub_180342D10 @ 0x180342D10
 * Callers:
 *     sub_180342010 @ 0x180342010 (sub_180342010.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180342D10(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v5; // si
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 224);
  v8 = 0LL;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v2 + 256LL))(v2, &v8) >= 0
    && (*(int (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 24) + 216LL))(*(_QWORD *)(a1 + 24), &v8) >= 0 )
  {
    v6 = *(_DWORD *)(a2 + 4);
    if ( v6 < SDWORD1(v8) || v6 >= SHIDWORD(v8) )
      return 1;
  }
  return v5;
}
