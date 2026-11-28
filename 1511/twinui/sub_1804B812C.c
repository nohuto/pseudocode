/*
 * XREFs of sub_1804B812C @ 0x1804B812C
 * Callers:
 *     sub_1804B7960 @ 0x1804B7960 (sub_1804B7960.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 *     sub_1804B8AB8 @ 0x1804B8AB8 (sub_1804B8AB8.c)
 *     sub_1804BB390 @ 0x1804BB390 (sub_1804BB390.c)
 *     sub_1804CB4F0 @ 0x1804CB4F0 (sub_1804CB4F0.c)
 *     sub_1804D9FAC @ 0x1804D9FAC (sub_1804D9FAC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B812C(PCWSTR pszItem, int a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  __int128 *v7; // rsi
  void *ppv; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
  if ( v6 >= 0 )
  {
    v7 = &xmmword_18063C8F0;
    if ( a2 != 1 )
      v7 = (__int128 *)&rpkey;
    v6 = (*(__int64 (__fastcall **)(void *, __int128 *, _QWORD *))(*(_QWORD *)ppv + 136LL))(ppv, v7, a3);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
