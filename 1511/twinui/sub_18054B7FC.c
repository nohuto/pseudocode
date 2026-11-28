/*
 * XREFs of sub_18054B7FC @ 0x18054B7FC
 * Callers:
 *     sub_180551E60 @ 0x180551E60 (sub_180551E60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054B7FC(const ITEMIDLIST *a1, const ITEMIDLIST *a2, void *a3, _QWORD *a4)
{
  HRESULT v5; // esi
  LPCITEMIDLIST v7; // [rsp+68h] [rbp+10h] BYREF
  void *v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  *a4 = 0LL;
  v5 = SHBindToParent(a1, &stru_1806213E0, &v8, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, const IID *, _QWORD, _QWORD *))(*(_QWORD *)v8 + 80LL))(
           v8,
           0LL,
           1LL,
           &v7,
           &stru_1806B4228,
           0LL,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
