/*
 * XREFs of sub_18026E558 @ 0x18026E558
 * Callers:
 *     sub_18026C13C @ 0x18026C13C (sub_18026C13C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180264038 @ 0x180264038 (sub_180264038.c)
 *     sub_18026887C @ 0x18026887C (sub_18026887C.c)
 */

__int64 __fastcall sub_18026E558(IAgileReference **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // edi
  IAgileReference *v6; // rdi
  __int64 v7; // r12
  HSTRING v8; // r13
  HSTRING_HEADER *v9; // rax
  IAgileReference *v10; // rdi
  __int64 Reserved1; // r15
  IAgileReference_vtbl *v12; // rax
  __int64 v13; // rsi
  __int64 v14; // r14
  int v15; // eax
  HSTRING v17; // [rsp+50h] [rbp-59h] BYREF
  __int64 v18; // [rsp+58h] [rbp-51h] BYREF
  HSTRING string; // [rsp+60h] [rbp-49h] BYREF
  IAgileReference **v20; // [rsp+68h] [rbp-41h]
  const WCHAR *v21; // [rsp+70h] [rbp-39h] BYREF
  HSTRING v22; // [rsp+78h] [rbp-31h]
  IAgileReference_vtbl *v23; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER v24; // [rsp+88h] [rbp-21h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-1h] BYREF

  v20 = a1;
  v17 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v17);
  if ( v5 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = sub_180264038(v17, &string);
    if ( v5 >= 0 )
    {
      v6 = *a1;
      v18 = 0LL;
      v21 = (const WCHAR *)((__int64 (__fastcall *)(IAgileReference *))v6->__vftable[3].Resolve)(v6);
      sub_180008184(&v18);
      v23 = (*a1)[13].__vftable;
      v25 = 0LL;
      sub_1800AD4D8(&v24, &pszDefault, 1u, 0);
      v7 = v25;
      v8 = v17;
      v22 = string;
      v9 = sub_1800AD470(&hstringHeader, &v21);
      v10 = *a1;
      Reserved1 = (__int64)v9[1].Reserved.Reserved1;
      v12 = (*a1)->__vftable;
      v13 = (__int64)(*a1)[7].__vftable;
      v14 = (__int64)v10[12].__vftable;
      v15 = ((__int64 (__fastcall *)(IAgileReference *))v12[3].Release)(v10);
      v5 = sub_18026887C(v15, v14, v13, Reserved1, (__int64)v22, (__int64)v8, v7, (IUnknown *)v23, v20[1], &v18);
      if ( v5 >= 0 && v18 )
        v5 = (*((__int64 (__fastcall **)(IAgileReference_vtbl *, __int64))(*v20)[10].QueryInterface + 13))(
               (*v20)[10].__vftable,
               v18);
      sub_180008184(&v18);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v17);
  return (unsigned int)v5;
}
