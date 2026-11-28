/*
 * XREFs of sub_180459F04 @ 0x180459F04
 * Callers:
 *     sub_18045A2AC @ 0x18045A2AC (sub_18045A2AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045A508 @ 0x18045A508 (sub_18045A508.c)
 *     sub_18045BE00 @ 0x18045BE00 (sub_18045BE00.c)
 *     sub_18045CB60 @ 0x18045CB60 (sub_18045CB60.c)
 *     sub_18045CD54 @ 0x18045CD54 (sub_18045CD54.c)
 *     sub_18045DA4C @ 0x18045DA4C (sub_18045DA4C.c)
 *     sub_18045DAA8 @ 0x18045DAA8 (sub_18045DAA8.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 *     sub_180557A04 @ 0x180557A04 (sub_180557A04.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180459F04(__int64 a1)
{
  HRESULT v2; // ebx
  void *v3; // rdi
  __int64 v4; // rsi
  LPCITEMIDLIST v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  LPCITEMIDLIST v9; // rsi
  __int64 v10; // rsi
  ITEMIDLIST *v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  IShellFolder *psfParent; // [rsp+98h] [rbp+38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  CoTaskMemFree(0LL);
  v2 = sub_18045CB60(a1, 0LL, pv);
  v3 = pv[0];
  if ( v2 < 0 )
    goto LABEL_27;
  if ( !(unsigned int)sub_180557A04(*(_QWORD *)(a1 + 648)) )
  {
    v2 = -2147217664;
LABEL_28:
    sub_18045BE00(a1, (unsigned int)v2, *(_QWORD *)(a1 + 648), v3);
    goto LABEL_29;
  }
  v2 = sub_18045DAA8(a1, v3);
  if ( v2 < 0 )
    goto LABEL_27;
  pidl = 0LL;
  v4 = *(_QWORD *)(a1 + 648);
  sub_180008184((__int64 *)&pidl);
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, LPCITEMIDLIST *))(*(_QWORD *)v4 + 24LL))(
         v4,
         0LL,
         &unk_1806A9820,
         &unk_1806CA590,
         &pidl);
  if ( v2 >= 0 )
  {
    v13 = 0LL;
    v5 = pidl;
    sub_1800CE624(&v13);
    v6 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, void *, __int64))(*(_QWORD *)&v5->mkid.cb + 24LL))(v5, v3, 18LL);
    v2 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147286960 )
      {
        v17 = 0LL;
        sub_180008184(&v17);
        v2 = sub_18045CD54(v7, *(_QWORD *)(a1 + 648), v3, &v17);
        if ( v2 >= 0 )
        {
          if ( (unsigned int)sub_18054BB28(v17) )
          {
            v2 = -2147217663;
          }
          else
          {
            v2 = sub_18045A508(a1, v3, &psfParent);
            if ( v2 >= 0 )
            {
              if ( (_BYTE)psfParent )
              {
                if ( (unsigned __int8)sub_18045DA4C(v8, v17) )
                {
                  v2 = -2147018887;
                }
                else
                {
                  v9 = pidl;
                  sub_1800CE624(&v13);
                  v2 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, void *, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)&v9->mkid.cb + 24LL))(
                         v9,
                         v3,
                         4114LL,
                         0LL,
                         0,
                         &v13);
                  if ( v2 >= 0 )
                    v2 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD))(*(_QWORD *)&pidl->mkid.cb + 72LL))(
                           pidl,
                           0LL);
                }
              }
              else
              {
                v2 = -2147023673;
              }
            }
          }
        }
        sub_180008184(&v17);
      }
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD))(*(_QWORD *)&pidl->mkid.cb + 72LL))(pidl, 0LL);
    }
    sub_1800CE624(&v13);
  }
  sub_180008184((__int64 *)&pidl);
  if ( v2 < 0 )
    goto LABEL_27;
  psfParent = 0LL;
  v10 = *(_QWORD *)(a1 + 648);
  sub_180008184((__int64 *)&psfParent);
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, IShellFolder **))(*(_QWORD *)v10 + 24LL))(
         v10,
         0LL,
         &unk_1806A97B0,
         &stru_1806213E0,
         &psfParent);
  if ( v2 >= 0 )
  {
    pidl = 0LL;
    v2 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, void *, _QWORD, LPCITEMIDLIST *, _QWORD))psfParent->lpVtbl->ParseDisplayName)(
           psfParent,
           0LL,
           0LL,
           v3,
           0LL,
           &pidl,
           0LL);
    if ( v2 >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 352));
      v2 = SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F5EB8, (void **)(a1 + 352));
    }
    v11 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v11);
  }
  sub_180008184((__int64 *)&psfParent);
  if ( v2 < 0 )
  {
LABEL_27:
    if ( v2 != -2147023673 )
      goto LABEL_28;
  }
LABEL_29:
  CoTaskMemFree(v3);
  return (unsigned int)v2;
}
