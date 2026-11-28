/*
 * XREFs of sub_180390EE0 @ 0x180390EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803900F8 @ 0x1803900F8 (sub_1803900F8.c)
 *     sub_1803902A4 @ 0x1803902A4 (sub_1803902A4.c)
 *     sub_18058B500 @ 0x18058B500 (sub_18058B500.c)
 */

__int64 __fastcall sub_180390EE0(__int64 a1)
{
  void *v2; // rdi
  IShellFolder *v3; // rdi
  char v4; // r14
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  void *v7; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+80h] [rbp+30h] BYREF
  IShellFolder *psfParent; // [rsp+88h] [rbp+38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+90h] [rbp+40h] BYREF
  void *ppvItem; // [rsp+98h] [rbp+48h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv[0] = 0LL;
    sub_180008184((__int64 *)ppv);
    if ( CoCreateInstance(&stru_1806A7048, 0LL, 1u, &stru_1806BDA00, ppv) >= 0 )
    {
      v7 = 0LL;
      sub_180008184((__int64 *)&v7);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 24), &stru_1805F5EB8, &v7) >= 0 )
      {
        psfParent = 0LL;
        v2 = v7;
        sub_180008184((__int64 *)&psfParent);
        if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, IShellFolder **))(*(_QWORD *)v2 + 24LL))(
               v2,
               0LL,
               &unk_1806A97B0,
               &stru_1806213E0,
               &psfParent) >= 0 )
        {
          v6 = 0LL;
          v3 = psfParent;
          sub_180008184(&v6);
          if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v3->lpVtbl->EnumObjects)(
                 v3,
                 0LL,
                 64LL,
                 &v6) >= 0 )
          {
            v4 = 1;
            do
            {
              if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v6 + 24LL))(
                     v6,
                     1LL,
                     &pidl) )
              {
                break;
              }
              ppvItem = 0LL;
              sub_180008184((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(0LL, psfParent, pidl, &stru_180612478, &ppvItem) >= 0
                && (int)sub_18058B500(ppvItem, ppv[0], *(unsigned int *)(a1 + 32), &v9) >= 0
                && v9 )
              {
                if ( sub_1803900F8(a1, 0x40Au, 0LL, (LPARAM)pidl) )
                  pidl = 0LL;
                else
                  v4 = 0;
              }
              ILFree((LPITEMIDLIST)pidl);
              sub_180008184((__int64 *)&ppvItem);
            }
            while ( v4 );
          }
          sub_180008184(&v6);
        }
        sub_180008184((__int64 *)&psfParent);
      }
      sub_180008184((__int64 *)&v7);
    }
    CoUninitialize();
    sub_180008184((__int64 *)ppv);
  }
  sub_1803900F8(a1, 0x40Du, 0LL, 0LL);
  sub_1803902A4(a1);
  return 0LL;
}
