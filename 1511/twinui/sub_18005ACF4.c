/*
 * XREFs of sub_18005ACF4 @ 0x18005ACF4
 * Callers:
 *     sub_1800594FC @ 0x1800594FC (sub_1800594FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005ACF4(PCWSTR pszItem, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, __int128 *, _QWORD *))(*(_QWORD *)ppv + 136LL))(ppv, &xmmword_1805F5DD8, a3);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
