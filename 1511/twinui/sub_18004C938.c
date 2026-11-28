/*
 * XREFs of sub_18004C938 @ 0x18004C938
 * Callers:
 *     sub_18004CB00 @ 0x18004CB00 (sub_18004CB00.c)
 *     sub_1800E7190 @ 0x1800E7190 (sub_1800E7190.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004CB40 @ 0x18004CB40 (sub_18004CB40.c)
 *     sub_18004CBCC @ 0x18004CBCC (sub_18004CBCC.c)
 *     sub_18004D310 @ 0x18004D310 (sub_18004D310.c)
 *     sub_18004D6BC @ 0x18004D6BC (sub_18004D6BC.c)
 *     sub_18004DCE8 @ 0x18004DCE8 (sub_18004DCE8.c)
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18004C938(IShellFolder *psfParent, LPCITEMIDLIST pidl, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  BOOL v10; // edi
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // rax
  int v14; // edi
  HRESULT v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, __int64, __int64); // rbx
  __int64 (__fastcall *v17)(_QWORD, __int64, __int64); // rdi
  int v18; // eax
  int v19; // eax
  void *ppvItem; // [rsp+38h] [rbp-21h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, __int64, __int64); // [rsp+40h] [rbp-19h] BYREF
  int v23; // [rsp+48h] [rbp-11h] BYREF
  const char *v24; // [rsp+50h] [rbp-9h]
  __int64 v25; // [rsp+58h] [rbp-1h]
  char v26; // [rsp+60h] [rbp+7h]
  _QWORD v27[3]; // [rsp+68h] [rbp+Fh] BYREF
  int v28; // [rsp+80h] [rbp+27h]
  int *v29; // [rsp+88h] [rbp+2Fh]
  void *retaddr; // [rsp+B0h] [rbp+57h]

  v9 = sub_1800E8500();
  v23 = 0;
  v25 = 0LL;
  v27[0] = 0LL;
  v27[2] = 0LL;
  v28 = 0;
  v27[1] = v9;
  v24 = "AppsFolder_GetThumbnailAndIconExtractor";
  v26 = 0;
  v29 = &v23;
  sub_1800A4DB0(v27);
  v10 = sub_18004DCE8(a3, L"No transparent thumbnail") != 0;
  v22 = 0LL;
  sub_180008184((__int64 *)&v22);
  v11 = 0LL;
  v12 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 && (v13 = sub_18004D6BC(v12, v10), (v11 = v13) != 0) )
    v14 = sub_18004CBCC(v13, &stru_18060DB60, &v22);
  else
    v14 = -2147024882;
  if ( v11 )
    sub_18004CB40(v11);
  if ( v14 < 0 )
  {
    sub_180145174(retaddr, 412LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v14);
  }
  else
  {
    ppvItem = 0LL;
    sub_180008184((__int64 *)&ppvItem);
    v15 = SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F5EB8, &ppvItem);
    v14 = v15;
    if ( v15 < 0 )
      sub_180145174(retaddr, 416LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v15);
    if ( v14 >= 0 )
    {
      v16 = v22;
      v17 = (*v22)[3];
      if ( v17 == sub_18004D310 )
        v18 = sub_18004D310(v22, ppvItem, 0LL);
      else
        v18 = v17(v22, (__int64)ppvItem, 0LL);
      v14 = v18;
      if ( v18 < 0 )
      {
        sub_180145174(retaddr, 419LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v18);
      }
      else
      {
        v19 = (**v16)(v16, a4, a5);
        v14 = v19;
        if ( v19 < 0 )
          sub_180145174(retaddr, 422LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v19);
      }
    }
    sub_180008184((__int64 *)&ppvItem);
  }
  sub_180008184((__int64 *)&v22);
  sub_1800E85E0(&v23);
  return (unsigned int)v14;
}
