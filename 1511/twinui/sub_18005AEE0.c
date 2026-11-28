/*
 * XREFs of sub_18005AEE0 @ 0x18005AEE0
 * Callers:
 *     sub_18005AE5C @ 0x18005AE5C (sub_18005AE5C.c)
 *     sub_1801EF6BC @ 0x1801EF6BC (sub_1801EF6BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005AEE0(PCWSTR pszItem, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = SHCreateItemInKnownFolder(&kfid, 0x4100u, pszItem, &stru_1805F5EB8, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD *))(*(_QWORD *)v5 + 40LL))(v5, 0LL, a2);
  sub_180008184((__int64 *)&v5);
  return (unsigned int)v3;
}
