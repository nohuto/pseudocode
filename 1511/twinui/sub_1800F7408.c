/*
 * XREFs of sub_1800F7408 @ 0x1800F7408
 * Callers:
 *     sub_180021B70 @ 0x180021B70 (sub_180021B70.c)
 *     sub_1800F7A10 @ 0x1800F7A10 (sub_1800F7A10.c)
 *     sub_180224110 @ 0x180224110 (sub_180224110.c)
 * Callees:
 *     sub_18005B620 @ 0x18005B620 (sub_18005B620.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_1800F80B0 @ 0x1800F80B0 (sub_1800F80B0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F7408(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rbx
  void (__fastcall *v6)(_QWORD, __int64, __int64, __int64); // rdi
  IUnknown *v7; // rcx
  LPVOID v8; // rdi
  __int64 v9; // rax
  int v10; // r14d
  LPVOID v11; // rdi
  __int64 v12; // rcx
  void *v13; // rdi
  unsigned __int64 i; // rdi
  IUnknown *v16; // rcx
  const GUID *v17; // rdx
  __int64 (__fastcall *v18)(__int64, __int64); // r14
  LPVOID v19; // r14
  __int16 v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h]
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF
  __int64 v24; // [rsp+98h] [rbp+58h] BYREF

  if ( (dword_18075F4D8 & 1) == 0 )
  {
    dword_18075F4D8 |= 1u;
    qword_18075F4E0[0] = (__int64)&stru_180602720;
    qword_18075F4E8 = (__int64)&stru_180614730;
  }
  if ( a3 )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      v16 = *(IUnknown **)(a1 + 8);
      v17 = (const GUID *)qword_18075F4E0[i];
      pv = 0LL;
      if ( IUnknown_QueryService(v16, v17, &stru_18060B0A0, &pv) >= 0 )
      {
        v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)pv + 24LL);
        if ( v18 == sub_18005B620 )
          sub_18005B620((__int64)pv, a2);
        else
          ((void (__fastcall *)(LPVOID, __int64, __int64))v18)(pv, a2, 1LL);
      }
      v19 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
  }
  v5 = *(_QWORD *)(a1 + 120);
  if ( v5 )
  {
    v6 = *(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)v5 + 32LL);
    if ( (char *)v6 == (char *)sub_1800F80B0 )
      sub_1800F80B0(*(_QWORD *)(a1 + 120), a2, 1LL, 1LL);
    else
      v6(*(_QWORD *)(a1 + 120), a2, 1LL, 1LL);
  }
  v7 = *(IUnknown **)(a1 + 8);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v7, &stru_1805F6B28, &stru_1805F6B28, &ppvOut) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2, &pv) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 200LL))(pv, 0LL);
    v8 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v9 = *(_QWORD *)a2;
  pv = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, LPVOID *))(v9 + 48))(a2, 0LL, &stru_1805F6738, &pv);
  if ( v10 >= 0 )
  {
    sub_1800F83FC(&v24, pv);
    v20 = 64;
    v21 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v24 + 48LL))(
            v24,
            &xmmword_1805F6B40,
            &v20);
    sub_1800F83B0(&v24);
  }
  v11 = pv;
  if ( pv )
  {
    pv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v10 >= 0 && (qword_18075F640 & 8) != 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv) >= 0 && (qword_18075F640 & 8) != 0 )
      sub_1800E847C(v12, &stru_1805F6B70, (const wchar_t *)pv);
    CoTaskMemFree(pv);
  }
  v13 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v10;
}
