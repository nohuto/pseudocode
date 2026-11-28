/*
 * XREFs of sub_1802124B8 @ 0x1802124B8
 * Callers:
 *     sub_18020EB0C @ 0x18020EB0C (sub_18020EB0C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020BF64 @ 0x18020BF64 (sub_18020BF64.c)
 *     sub_18020C958 @ 0x18020C958 (sub_18020C958.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_180210B70 @ 0x180210B70 (sub_180210B70.c)
 *     sub_18021136C @ 0x18021136C (sub_18021136C.c)
 *     sub_180211FE8 @ 0x180211FE8 (sub_180211FE8.c)
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 *     sub_18054BCA8 @ 0x18054BCA8 (sub_18054BCA8.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1802124B8(__int64 *a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  LPCITEMIDLIST v17; // rcx
  HRESULT v18; // eax
  __int64 result; // rax
  __int64 (__fastcall ***v20)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-58h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-50h] BYREF
  __int64 v22; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST *apidl[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v24; // [rsp+58h] [rbp-30h]
  LPCITEMIDLIST pidlFolder; // [rsp+60h] [rbp-28h] BYREF
  __int64 v26; // [rsp+68h] [rbp-20h] BYREF
  signed __int64 v27; // [rsp+70h] [rbp-18h]
  __int64 v28; // [rsp+78h] [rbp-10h]
  const ITEMIDLIST *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v30; // [rsp+A8h] [rbp+20h] BYREF

  v28 = -2LL;
  try
  {
    v22 = 0LL;
    sub_180008184(&v22);
    v6 = SHELL32_924(a2, a3, &v22);
    if ( v6 < 0 )
      sub_180214728(retaddr, 1289LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v6);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v22 + 120LL))(v22, 2LL, &v30);
    if ( v7 < 0 )
      sub_180214728(retaddr, 1291LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v7);
    if ( !(_BYTE)v30 )
      sub_180214728(retaddr, 1295LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", 2147942487LL);
    v21 = 0LL;
    sub_180008184((__int64 *)&v21);
    v8 = SHELL32_923(v22, &stru_1805F5EB8, &v21);
    if ( v8 < 0 )
      sub_180214728(retaddr, 1299LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v8);
    v20 = 0LL;
    sub_180008184((__int64 *)&v20);
    v12 = sub_18054BCA8((_DWORD)v21, v9, v10, v11, (__int64)&v20);
    if ( v12 < 0 )
      sub_180214728(retaddr, 1303LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v12);
    v13 = sub_18020BF64(v21, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v20);
    if ( v13 < 0 )
      sub_180214728(retaddr, 1304LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v13);
    v26 = 0LL;
    v14 = sub_18020E2C0((__int64)&v26, v20, 8u);
    if ( v14 < 0 )
      sub_180214728(retaddr, 1307LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v14);
    v15 = sub_180210B70(a1);
    if ( v15 < 0 )
      sub_180214728(retaddr, 1309LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v15);
    sub_180211FE8((__int64)a1, apidl, a3);
    if ( apidl[0] == apidl[1] )
    {
      v16 = sub_180213B90(a1, v20, 0LL, 0LL, 0LL, 0LL);
      v17 = retaddr;
      if ( v16 >= 0 )
      {
LABEL_25:
        if ( apidl[0] )
        {
          sub_18021136C((__int64)v17, (LPVOID *)apidl[0], (LPVOID *)apidl[1]);
          operator delete(apidl[0]);
          *(_OWORD *)apidl = 0LL;
          v24 = 0LL;
        }
        sub_18004DAB0(&v26);
        sub_180008184((__int64 *)&v20);
        sub_180008184((__int64 *)&v21);
        sub_180008184(&v22);
        return 0LL;
      }
      sub_180214728(retaddr, 1313LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v16);
    }
    sub_18020C958(&pidlFolder);
    v27 = apidl[1] - apidl[0];
    v18 = SHOpenFolderAndSelectItems(pidlFolder, v27, apidl[0], 0);
    if ( v18 < 0 )
      sub_180214728(retaddr, 1319LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v18);
    v17 = pidlFolder;
    if ( pidlFolder )
      CoTaskMemFree((LPVOID)pidlFolder);
    goto LABEL_25;
  }
  catch ( ... )
  {
    v30 = sub_1801F3FC0();
    sub_1801F40AC((int)retaddr, 1322, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v30);
    return v30;
  }
  return result;
}
