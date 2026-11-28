/*
 * XREFs of sub_18045AE00 @ 0x18045AE00
 * Callers:
 *     sub_180457EE0 @ 0x180457EE0 (sub_180457EE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045B7A4 @ 0x18045B7A4 (sub_18045B7A4.c)
 *     sub_18045CD54 @ 0x18045CD54 (sub_18045CD54.c)
 *     sub_18045DAA8 @ 0x18045DAA8 (sub_18045DAA8.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 *     sub_180557B00 @ 0x180557B00 (sub_180557B00.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18045AE00(__int64 a1, void **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rdi
  LPVOID v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdi
  ITEMIDLIST *v12; // rcx
  LPVOID pv; // [rsp+90h] [rbp+38h] BYREF
  IShellFolder *psfParent; // [rsp+98h] [rbp+40h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A8h] [rbp+50h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 760) )
  {
    pv = 0LL;
    v5 = *(_QWORD *)(a1 + 760);
    CoTaskMemFree(0LL);
    v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, &pv);
    if ( v4 < 0 )
    {
LABEL_26:
      CoTaskMemFree(pv);
      return (unsigned int)v4;
    }
    if ( !(unsigned int)sub_180557B00(*(_QWORD *)(a1 + 648)) )
    {
      v4 = -2147217664;
LABEL_25:
      sub_18045B7A4(a1, (unsigned int)v4, *(_QWORD *)(a1 + 648), pv);
      goto LABEL_26;
    }
    v6 = pv;
    if ( pv )
    {
      if ( StrTrimW((PWSTR)pv, L" ") )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 760) + 32LL))(*(_QWORD *)(a1 + 760), pv);
        if ( v4 < 0 )
          goto LABEL_25;
      }
      v6 = pv;
    }
    v4 = sub_18045DAA8(a1, v6);
    if ( v4 >= 0 )
    {
      v16 = 0LL;
      v7 = *(_QWORD *)(a1 + 648);
      sub_180008184(&v16);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             0LL,
             &unk_1806A9820,
             &unk_1806CA590,
             &v16);
      if ( v4 >= 0 )
      {
        pidl = 0LL;
        v8 = v16;
        sub_180008184((__int64 *)&pidl);
        v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64))(*(_QWORD *)v8 + 40LL))(v8, pv, 2LL);
        v4 = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -2147286960 )
          {
            psfParent = 0LL;
            sub_180008184((__int64 *)&psfParent);
            v4 = sub_18045CD54(v10, *(_QWORD *)(a1 + 648), pv, &psfParent);
            if ( v4 >= 0 )
              v4 = (unsigned int)sub_18054BB28(psfParent) != 0 ? -2147286960 : -2147217662;
            sub_180008184((__int64 *)&psfParent);
          }
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 72LL))(v16, 0LL);
        }
        sub_180008184((__int64 *)&pidl);
        if ( v4 >= 0 )
        {
          psfParent = 0LL;
          v11 = *(_QWORD *)(a1 + 648);
          sub_180008184((__int64 *)&psfParent);
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, IShellFolder **))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 0LL,
                 &unk_1806A97B0,
                 &stru_1806213E0,
                 &psfParent);
          if ( v4 >= 0 )
          {
            pidl = 0LL;
            v4 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, LPVOID, _QWORD, LPCITEMIDLIST *, _QWORD))psfParent->lpVtbl->ParseDisplayName)(
                   psfParent,
                   0LL,
                   0LL,
                   pv,
                   0LL,
                   &pidl,
                   0LL);
            if ( v4 >= 0 )
              v4 = SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F5EB8, a2);
            v12 = (ITEMIDLIST *)pidl;
            pidl = 0LL;
            CoTaskMemFree(v12);
          }
          sub_180008184((__int64 *)&psfParent);
        }
      }
      sub_180008184(&v16);
      if ( v4 >= 0 )
        goto LABEL_26;
    }
    goto LABEL_25;
  }
  return (unsigned int)-2147467259;
}
