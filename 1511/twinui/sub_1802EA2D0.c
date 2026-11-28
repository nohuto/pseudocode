/*
 * XREFs of sub_1802EA2D0 @ 0x1802EA2D0
 * Callers:
 *     sub_1802F3078 @ 0x1802F3078 (sub_1802F3078.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

void __fastcall sub_1802EA2D0(__int64 a1, int a2, const ITEMIDLIST *a3)
{
  __int64 v3; // rdi
  void *v7; // rdi
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3);
    if ( a2 == 4096 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 96LL))(*(_QWORD *)(a1 + 48));
    }
    else
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(a3, &stru_180612478, &ppv) >= 0 )
      {
        v11 = 0LL;
        v7 = ppv;
        sub_1800CA7D0(&v11);
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)v7 + 80LL))(
               v7,
               &stru_1805F66C0,
               1LL,
               1LL,
               &stru_1805F6738,
               &v11) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          if ( (int)sub_18054D6B8(v11, &stru_1805F66C0, &pv) >= 0
            && (*(int (__fastcall **)(_QWORD, LPVOID, unsigned int *))(**(_QWORD **)(a1 + 72) + 24LL))(
                 *(_QWORD *)(a1 + 72),
                 pv,
                 &v10) >= 0 )
          {
            if ( a2 == 0x2000 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(*(_QWORD *)(a1 + 48), v10);
            }
            else if ( a2 == 4 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), v10);
            }
          }
          CoTaskMemFree(pv);
        }
        sub_1800CA7D0(&v11);
      }
      sub_180008184((__int64 *)&ppv);
    }
  }
}
