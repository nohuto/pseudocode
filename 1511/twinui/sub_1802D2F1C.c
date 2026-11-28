/*
 * XREFs of sub_1802D2F1C @ 0x1802D2F1C
 * Callers:
 *     sub_1802D2E30 @ 0x1802D2E30 (sub_1802D2E30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180551E60 @ 0x180551E60 (sub_180551E60.c)
 */

__int64 __fastcall sub_1802D2F1C(_QWORD *a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rsi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp+8h] BYREF

  unknown_libname_1(&pidl);
  v2 = sub_180551E60(a1[3], 10LL, &pidl);
  if ( v2 >= 0 )
  {
    sub_180008184(a1 + 4);
    v2 = SHCreateItemFromIDList(pidl, &stru_180612478, (void **)a1 + 4);
    if ( v2 >= 0 )
    {
      v3 = a1[4];
      sub_1800C57DC((__int64)(a1 + 5));
      a1[6] = -1LL;
      a1[7] = -1LL;
      v2 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v3 + 136LL))(
             v3,
             &stru_1805F66C0,
             a1 + 5);
    }
  }
  sub_1800E4E50((void **)&pidl);
  return (unsigned int)v2;
}
