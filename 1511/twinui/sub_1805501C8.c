/*
 * XREFs of sub_1805501C8 @ 0x1805501C8
 * Callers:
 *     sub_18054FEB4 @ 0x18054FEB4 (sub_18054FEB4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1805500C8 @ 0x1805500C8 (sub_1805500C8.c)
 *     sub_180550BB0 @ 0x180550BB0 (sub_180550BB0.c)
 *     sub_18055EEC8 @ 0x18055EEC8 (sub_18055EEC8.c)
 */

__int64 __fastcall sub_1805501C8(
        __int64 a1,
        IShellFolder *a2,
        const ITEMIDLIST *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rdi
  void *ppvItem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h]
  _DWORD v14[148]; // [rsp+50h] [rbp-B0h] BYREF

  *a6 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &stru_1805F5EB8, &ppvItem);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvItem + 48LL))(
           ppvItem,
           1614807040LL,
           &v11);
    if ( v6 >= 0 )
    {
      memset(v14, 0, sizeof(v14));
      v14[0] = sub_180550BB0(v11);
      v6 = sub_18055EEC8(v7, v14, a6);
      if ( v6 >= 0 )
      {
        v8 = *a6;
        v12[1] = 0;
        v12[0] = 16;
        v13 = 4096LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 48LL))(v8, v12);
        if ( v6 < 0
          || (v6 = sub_1805500C8((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem), v6 < 0)
          || (v6 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, void *))(*(_QWORD *)*a6 + 72LL))(
                     *a6,
                     L"ParseOriginalItem",
                     ppvItem),
              v6 < 0) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a6 + 16LL))(*a6);
          *a6 = 0LL;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return (unsigned int)v6;
}
