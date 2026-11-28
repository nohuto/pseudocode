/*
 * XREFs of sub_1802CD1D0 @ 0x1802CD1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CD1D0(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 a5)
{
  _QWORD *v7; // rax
  HRESULT v8; // eax
  int v9; // ebx
  LPVOID v10; // rdi
  int v11; // eax
  LPVOID v12; // rdi
  int v13; // eax
  int v14; // eax
  HRESULT v15; // eax
  int v16; // edx
  LPVOID v17; // rdi
  int v18; // eax
  int v19; // edx
  __int64 v20; // rbx
  LPVOID ppv; // [rsp+40h] [rbp-41h] BYREF
  void *v23; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v26[80]; // [rsp+60h] [rbp-21h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+57h]
  __int64 v28; // [rsp+F8h] [rbp+77h] BYREF

  sub_1801441A4((__int64)v26, (__int64)"AppsFolder_GetScopeAndSubQueries");
  v7 = (_QWORD *)a5;
  *a4 = 0LL;
  ppv = 0LL;
  *v7 = 0LL;
  sub_180008184((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_1806A6298, 0LL, 1u, &stru_1806B5C50, &ppv);
  v9 = v8;
  if ( v8 < 0 )
    sub_180145174((int)retaddr, 1012, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v8);
  if ( v9 >= 0 )
  {
    v28 = 0LL;
    v10 = ppv;
    sub_180008184(&v28);
    v11 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &unk_1806B5C30, &v28);
    v9 = v11;
    if ( v11 < 0 )
      sub_180145174((int)retaddr, 1016, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v11);
    if ( v9 < 0 )
      goto LABEL_29;
    v25 = 0LL;
    v12 = ppv;
    sub_180008184(&v25);
    v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64, int, void *, __int64 *))(*(_QWORD *)v12 + 48LL))(
            v12,
            *(_QWORD *)(a1 + 24),
            1LL,
            1LL,
            1,
            &unk_1806B5C40,
            &v25);
    v9 = v13;
    if ( v13 < 0 )
      sub_180145174((int)retaddr, 1025, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v13);
    if ( v9 < 0 )
      goto LABEL_28;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, v25);
    v9 = v14;
    if ( v14 < 0 )
      sub_180145174((int)retaddr, 1028, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v14);
    if ( v9 < 0 )
    {
LABEL_28:
      sub_180008184(&v25);
LABEL_29:
      sub_180008184(&v28);
      goto LABEL_30;
    }
    v23 = 0LL;
    sub_180008184((__int64 *)&v23);
    v15 = SHCreateItemFromParsingName(L"shell:::{98F275B4-4FFF-11E0-89E2-7B86DFD72085}", 0LL, &stru_1805F5EB8, &v23);
    if ( v15 < 0 )
    {
      v16 = 1037;
LABEL_17:
      sub_180145174((int)retaddr, v16, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v15);
LABEL_25:
      sub_180008184((__int64 *)&v23);
      v20 = v28;
      if ( v28 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
        v20 = v28;
      }
      *a4 = v20;
      v9 = 0;
      goto LABEL_28;
    }
    v15 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v23 + 48LL))(v23, 0x20000000LL, &a5);
    if ( v15 < 0 )
    {
      v16 = 1041;
      goto LABEL_17;
    }
    if ( (a5 & 0x20000000) == 0 )
      goto LABEL_25;
    v24 = 0LL;
    v17 = ppv;
    sub_180008184(&v24);
    v18 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, void *, __int64 *))(*(_QWORD *)v17 + 64LL))(
            v17,
            v23,
            1LL,
            1LL,
            1,
            &unk_1806B5C40,
            &v24);
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, v24);
      if ( v18 >= 0 )
      {
LABEL_24:
        sub_180008184(&v24);
        goto LABEL_25;
      }
      v19 = 1052;
    }
    else
    {
      v19 = 1049;
    }
    sub_180145174((int)retaddr, v19, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v18);
    goto LABEL_24;
  }
LABEL_30:
  sub_180008184((__int64 *)&ppv);
  sub_1800E85E0((__int64)v26);
  return (unsigned int)v9;
}
