/*
 * XREFs of sub_1802061B4 @ 0x1802061B4
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180205FA8 @ 0x180205FA8 (sub_180205FA8.c)
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 *     sub_18054A0E4 @ 0x18054A0E4 (sub_18054A0E4.c)
 *     sub_18054A360 @ 0x18054A360 (sub_18054A360.c)
 *     sub_18054A978 @ 0x18054A978 (sub_18054A978.c)
 *     sub_18054AF60 @ 0x18054AF60 (sub_18054AF60.c)
 *     sub_180566D74 @ 0x180566D74 (sub_180566D74.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall sub_1802061B4(__int64 a1, _QWORD *a2)
{
  int inited; // esi
  __int64 v5; // rdi
  void *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  LPVOID v10; // rdi
  LPCITEMIDLIST v11; // rbx
  UINT v12; // eax
  ITEMIDLIST *v13; // rcx
  ITEMIDLIST *v14; // rcx
  LPVOID v16; // [rsp+38h] [rbp-D0h] BYREF
  void *v17; // [rsp+40h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST v21; // [rsp+60h] [rbp-A8h] BYREF
  IUnknown *v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-98h] BYREF
  IShellItem *psi; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h] BYREF
  LONG v26; // [rsp+88h] [rbp-80h] BYREF
  __int64 v27; // [rsp+90h] [rbp-78h] BYREF
  int v28; // [rsp+98h] [rbp-70h] BYREF
  PROPVARIANT ppropvar; // [rsp+A0h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v31; // [rsp+D0h] [rbp-38h]
  __int64 v32[22]; // [rsp+D8h] [rbp-30h] BYREF

  v31 = -2LL;
  *a2 = 0LL;
  inited = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 128) + 56LL))(*(_QWORD *)(a1 + 128), &v28);
  if ( inited >= 0 )
  {
    if ( v28 != 1 )
      return (unsigned int)-2147467259;
    v22 = 0LL;
    v5 = *(_QWORD *)(a1 + 128);
    sub_180008184((__int64 *)&v22);
    inited = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v22);
    if ( inited < 0 )
    {
LABEL_41:
      sub_180008184((__int64 *)&v22);
      return (unsigned int)inited;
    }
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    inited = IUnknown_QueryService(*(IUnknown **)(a1 + 24), &CLSID_IFolderView, &stru_1806AA008, &ppvOut);
    if ( inited < 0
      || (inited = (*(__int64 (__fastcall **)(void *, _QWORD, LONG *))(*(_QWORD *)ppvOut + 248LL))(ppvOut, 0LL, &v26),
          inited < 0) )
    {
LABEL_40:
      sub_180008184((__int64 *)&ppvOut);
      goto LABEL_41;
    }
    v25 = 0LL;
    sub_180008184(&v25);
    inited = (**(__int64 (__fastcall ***)(void *, void *, __int64 *))ppvOut)(ppvOut, &unk_1806A9FB8, &v25);
    if ( inited < 0 )
    {
LABEL_39:
      sub_180008184(&v25);
      goto LABEL_40;
    }
    pidl = 0LL;
    inited = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v25 + 40LL))(v25, &pidl);
    if ( inited < 0 )
    {
LABEL_38:
      v14 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      CoTaskMemFree(v14);
      goto LABEL_39;
    }
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    inited = SHCreateItemFromIDList(pidl, &stru_1805F5EB8, &ppv);
    if ( inited < 0 )
    {
LABEL_37:
      sub_180008184((__int64 *)&ppv);
      goto LABEL_38;
    }
    memset(v32, 0, sizeof(v32));
    v23 = 0LL;
    v27 = 0LL;
    v6 = ppv;
    sub_180008184(&v23);
    if ( (*(int (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &unk_1806A97B0,
           &unk_1806A9FF8,
           &v23) < 0
      || (sub_180008184(&v27), (int)sub_180566D74(v23, &unk_1806A6E00, &unk_1806A9FE8, &v27) < 0) )
    {
      v9 = sub_180206854(v7, pidl, ppvOut, v32);
    }
    else
    {
      LODWORD(v32[4]) = 0;
      *(_OWORD *)&v32[2] = xmmword_1806A6CC8;
      inited = sub_18054A360(v7, v8, &v32[15]);
      if ( inited < 0 )
        goto LABEL_18;
      inited = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &stru_18061F928, (void **)&v32[17]);
      if ( inited < 0 )
        goto LABEL_18;
      inited = sub_18054A0E4((HINSTANCE)&_ImageBase, (__int64)&v32[1]);
      if ( inited < 0 )
        goto LABEL_18;
      v9 = sub_18054A978(v32, ppvOut);
    }
    inited = v9;
LABEL_18:
    v21 = 0LL;
    if ( inited >= 0 )
    {
      v16 = 0LL;
      sub_180008184((__int64 *)&v16);
      inited = CoCreateInstance(&stru_1806A6488, 0LL, 1u, &stru_1806A9FD8, &v16);
      if ( inited >= 0 )
      {
        v17 = 0LL;
        v10 = v16;
        sub_180008184((__int64 *)&v17);
        inited = (*(__int64 (__fastcall **)(LPVOID, __int64 *, void *, void **))(*(_QWORD *)v10 + 24LL))(
                   v10,
                   v32,
                   &unk_1806A9FE8,
                   &v17);
        if ( inited >= 0 )
          inited = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v16 + 40LL))(
                     v16,
                     v17,
                     0LL,
                     &v21);
        sub_180008184((__int64 *)&v17);
      }
      sub_18054AF60(v32);
      sub_180008184((__int64 *)&v16);
      if ( inited >= 0 )
      {
        v16 = 0LL;
        sub_180008184((__int64 *)&v16);
        inited = PSCreateMemoryPropertyStore(&stru_18061FE80, &v16);
        if ( inited >= 0 )
        {
          v11 = v21;
          memset(&ppropvar, 0, sizeof(ppropvar));
          v12 = ILGetSize(v21);
          inited = InitPropVariantFromBuffer(v11, v12, &ppropvar);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v16 + 32LL))(
                       v16,
                       L"ViewItemsFolder",
                       &ppropvar);
            if ( inited >= 0 )
            {
              pvar.vt = 19;
              pvar.lVal = v26;
              inited = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v16 + 32LL))(
                         v16,
                         L"ViewItemIndexHint",
                         &pvar);
              if ( inited >= 0 )
              {
                psi = 0LL;
                sub_180008184((__int64 *)&psi);
                inited = sub_180205FA8(0xBEEF0023, v22, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v16);
                if ( inited >= 0 )
                {
                  v17 = 0LL;
                  sub_180008184((__int64 *)&v17);
                  inited = SHCreateShellItemArrayFromShellItem(psi, &stru_18061F928, &v17);
                  if ( inited >= 0 )
                    (**(void (__fastcall ***)(void *, const IID *, _QWORD *))v17)(v17, &stru_18061F928, a2);
                  sub_180008184((__int64 *)&v17);
                }
                sub_180008184((__int64 *)&psi);
              }
              PropVariantClear(&pvar);
            }
          }
          PropVariantClear(&ppropvar);
        }
        sub_180008184((__int64 *)&v16);
      }
    }
    v13 = (ITEMIDLIST *)v21;
    v21 = 0LL;
    CoTaskMemFree(v13);
    sub_180008184(&v27);
    sub_180008184(&v23);
    goto LABEL_37;
  }
  return (unsigned int)inited;
}
