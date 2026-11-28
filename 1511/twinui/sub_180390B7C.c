/*
 * XREFs of sub_180390B7C @ 0x180390B7C
 * Callers:
 *     sub_180390300 @ 0x180390300 (sub_180390300.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CD6C8 @ 0x1802CD6C8 (sub_1802CD6C8.c)
 *     sub_1803900F8 @ 0x1803900F8 (sub_1803900F8.c)
 *     sub_180390ADC @ 0x180390ADC (sub_180390ADC.c)
 *     sub_18058B500 @ 0x18058B500 (sub_18058B500.c)
 */

void sub_180390B7C(__int64 a1, int a2, const ITEMIDLIST *a3, ...)
{
  LPITEMIDLIST v5; // rax
  const ITEMIDLIST *v6; // r15
  char v7; // r12
  void *v8; // rdi
  ITEMIDLIST *v9; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF
  void *ppvItem; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  va_list va1; // [rsp+90h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  ppvItem = va_arg(va1, void *);
  if ( a2 == 2 || a2 == 4 )
  {
    v5 = ILFindChild(*(LPITEMIDLIST *)(*(_QWORD *)(a1 + 192) + 24LL), a3);
    v6 = v5;
    if ( v5 )
    {
      if ( (unsigned int)sub_1802CD6C8(v5) )
      {
        ppvItem = 0LL;
        sub_180008184((__int64 *)va);
        if ( SHCreateItemWithParent(
               *(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 192) + 24LL),
               0LL,
               v6,
               &stru_180612478,
               (void **)va) >= 0 )
        {
          ppv = 0LL;
          sub_180008184((__int64 *)&ppv);
          v7 = 1;
          if ( CoCreateInstance(&stru_1806A7048, 0LL, 1u, &stru_1806BDA00, &ppv) >= 0 )
          {
            pv = 0LL;
            v8 = ppvItem;
            CoTaskMemFree(0LL);
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v8 + 136LL))(
                   v8,
                   &stru_1805F66C0,
                   &pv) >= 0 )
            {
              v12 = 0;
              if ( a2 == 4
                || (v7 = 0, (int)sub_18058B500(ppvItem, ppv, *(unsigned int *)(*(_QWORD *)(a1 + 192) + 32LL), &v12) >= 0)
                && v12 )
              {
                if ( !*(_DWORD *)(*(_QWORD *)(a1 + 192) + 48LL) || sub_180390ADC(a1, (const WCHAR *)pv) )
                {
                  v9 = ILClone(v6);
                  if ( !sub_1803900F8(*(_QWORD *)(a1 + 192), (v7 != 0) + 1034, 0LL, (LPARAM)v9) )
                    ILFree(v9);
                }
              }
            }
            CoTaskMemFree(pv);
          }
          sub_180008184((__int64 *)&ppv);
        }
        sub_180008184((__int64 *)va);
      }
    }
  }
}
