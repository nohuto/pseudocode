/*
 * XREFs of sub_180305490 @ 0x180305490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall sub_180305490(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdi
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h]
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF

  v6 = *((_DWORD *)a2 + 8);
  v7 = *((_DWORD *)a2 + 9);
  v3 = *a2;
  v8 = 0LL;
  result = sub_180548668(v3, &v8);
  if ( (int)result >= 0 )
  {
    v6 += v8;
    v5 = *(_QWORD *)(a1 + 1384);
    v7 += DWORD1(v8);
    return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v6);
  }
  return result;
}
