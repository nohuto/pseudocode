/*
 * XREFs of sub_1804B81EC @ 0x1804B81EC
 * Callers:
 *     sub_1804B77C0 @ 0x1804B77C0 (sub_1804B77C0.c)
 *     sub_1804B7A80 @ 0x1804B7A80 (sub_1804B7A80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B81EC(PCWSTR pszItem, _QWORD *a2)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(void *, __int128 *, _QWORD *))(*(_QWORD *)ppv + 136LL))(ppv, &xmmword_1805F5DD8, a2);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
