/*
 * XREFs of sub_1800AE01C @ 0x1800AE01C
 * Callers:
 *     sub_1800ADDA0 @ 0x1800ADDA0 (sub_1800ADDA0.c)
 * Callees:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800ACAB0 @ 0x1800ACAB0 (sub_1800ACAB0.c)
 *     sub_1800ACAF0 @ 0x1800ACAF0 (sub_1800ACAF0.c)
 *     sub_1800ACB30 @ 0x1800ACB30 (sub_1800ACB30.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18010C7A0 @ 0x18010C7A0 (sub_18010C7A0.c)
 *     sub_180134110 @ 0x180134110 (sub_180134110.c)
 *     sub_18013417C @ 0x18013417C (sub_18013417C.c)
 *     sub_1801341E8 @ 0x1801341E8 (sub_1801341E8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AE01C(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, HSTRING, PSRWLOCK *); // rsi
  int v5; // eax
  unsigned int v6; // r14d
  IUnknown **v7; // r15
  int v8; // eax
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // r14
  __int64 v10; // rdi
  int v11; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // r12
  __int64 v13; // rsi
  int v14; // eax
  IUnknown *v15; // r14
  ULONG (__cdecl *Release)(IUnknown *__hidden); // r15
  __int64 v17; // r8
  __int64 v18; // rbx
  int v19; // eax
  void (__fastcall *v20)(__int64); // r15
  void (__fastcall *v21)(__int64); // rbx
  void (__fastcall *v22)(__int64); // rbx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-40h] BYREF
  PSRWLOCK v27; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v29; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+98h] [rbp+38h]

  v27 = 0LL;
  sub_18010C694(&v27);
  v29 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.StartMenu", 0x2Bu, 0x2Au);
  v4 = *(__int64 (__fastcall **)(__int64, HSTRING, PSRWLOCK *))(*(_QWORD *)a2 + 48LL);
  if ( v4 == sub_18009B8B0 )
    v5 = sub_18009B8B0(a2, v29, &v27);
  else
    v5 = v4(a2, v29, &v27);
  v6 = v5;
  if ( v5 < 0 )
  {
    v24 = (unsigned int)v5;
    v25 = 456LL;
LABEL_28:
    sub_1800E45D0(retaddr, v25, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v24);
    goto LABEL_24;
  }
  v7 = (IUnknown **)(a1 + 80);
  v8 = sub_18010C7A0(&v27, a1 + 80);
  v6 = v8;
  if ( v8 < 0 )
  {
    v24 = (unsigned int)v8;
    v25 = 457LL;
    goto LABEL_28;
  }
  IUnknown_SetSite(*v7, *(IUnknown **)(a1 + 8));
  sub_180134110(&v26, a1);
  AddRef = (*v7)->__vftable[8].AddRef;
  v10 = v26;
  if ( (char *)AddRef == (char *)sub_1800ACAF0 )
    v11 = sub_1800ACAF0((__int64)*v7, v26, a1 + 136);
  else
    v11 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))AddRef)(*v7, v26, a1 + 136);
  v6 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0(retaddr, 468LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v11);
  }
  else
  {
    sub_18013417C(&v26, a1);
    QueryInterface = (*v7)->__vftable[9].QueryInterface;
    v13 = v26;
    if ( (char *)QueryInterface == (char *)sub_1800ACAB0 )
      v14 = sub_1800ACAB0((__int64)*v7, v26, a1 + 144);
    else
      v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))QueryInterface)(*v7, v26, a1 + 144);
    v6 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0(retaddr, 479LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v14);
    }
    else
    {
      sub_1801341E8(&v26, a1);
      v15 = *v7;
      Release = (*v7)->__vftable[7].Release;
      v17 = a1 + 152;
      v18 = v26;
      if ( (char *)Release == (char *)sub_1800ACB30 )
        v19 = sub_1800ACB30((__int64)v15, v26, v17);
      else
        v19 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))Release)(v15, v26, v17);
      v6 = v19;
      if ( v19 < 0 )
        sub_1800E45D0(retaddr, 501LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v19);
      else
        v6 = 0;
      if ( v18 )
      {
        v20 = *(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL);
        if ( (char *)v20 == (char *)sub_1800CE370 )
          sub_1800CE370(v18);
        else
          v20(v18);
      }
    }
    if ( v13 )
    {
      v21 = *(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL);
      if ( (char *)v21 == (char *)sub_1800CE370 )
        sub_1800CE370(v13);
      else
        v21(v13);
    }
  }
  if ( v10 )
  {
    v22 = *(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v22 == (char *)sub_1800CE370 )
      sub_1800CE370(v10);
    else
      v22(v10);
  }
LABEL_24:
  sub_18010C694(&v27);
  return v6;
}
