/*
 * XREFs of sub_18026DF54 @ 0x18026DF54
 * Callers:
 *     sub_18026C288 @ 0x18026C288 (sub_18026C288.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180264038 @ 0x180264038 (sub_180264038.c)
 *     sub_18026887C @ 0x18026887C (sub_18026887C.c)
 */

__int64 __fastcall sub_18026DF54(IAgileReference **a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // edi
  __int64 v6; // rax
  IAgileReference *v7; // rdi
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r13
  __int64 Reserved1; // r12
  HSTRING_HEADER *v11; // rax
  IAgileReference *v12; // rdi
  __int64 v13; // r15
  IAgileReference_vtbl *v14; // rax
  __int64 v15; // rsi
  __int64 v16; // r14
  int v17; // eax
  HSTRING v19; // [rsp+50h] [rbp-69h] BYREF
  __int64 v20; // [rsp+58h] [rbp-61h] BYREF
  HSTRING string; // [rsp+60h] [rbp-59h] BYREF
  int v22; // [rsp+68h] [rbp-51h] BYREF
  IAgileReference **v23; // [rsp+70h] [rbp-49h]
  HSTRING v24; // [rsp+78h] [rbp-41h]
  const WCHAR *v25; // [rsp+80h] [rbp-39h] BYREF
  IAgileReference_vtbl *v26; // [rsp+88h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-29h] BYREF
  HSTRING_HEADER v28; // [rsp+B0h] [rbp-9h] BYREF

  v2 = *a2;
  v23 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v22);
  if ( v5 >= 0 && v22 == 1 )
  {
    v19 = 0LL;
    WindowsDeleteString(0LL);
    v6 = *a2;
    v19 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 48))(a2, &v19);
    if ( v5 >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = sub_180264038(v19, &string);
      if ( v5 >= 0 )
      {
        v7 = *a1;
        v20 = 0LL;
        v25 = (const WCHAR *)((__int64 (__fastcall *)(IAgileReference *))v7->__vftable[3].Resolve)(v7);
        sub_180008184(&v20);
        v26 = (*a1)[13].__vftable;
        v8 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806B0DC0);
        v9 = v19;
        Reserved1 = (__int64)v8[1].Reserved.Reserved1;
        v24 = string;
        v11 = sub_1800AD470(&v28, &v25);
        v12 = *a1;
        v13 = (__int64)v11[1].Reserved.Reserved1;
        v14 = (*a1)->__vftable;
        v15 = (__int64)(*a1)[7].__vftable;
        v16 = (__int64)(*a1)[12].__vftable;
        v17 = ((__int64 (__fastcall *)(IAgileReference *))v14[3].Release)(v12);
        v5 = sub_18026887C(v17, v16, v15, v13, (__int64)v24, (__int64)v9, Reserved1, (IUnknown *)v26, v23[1], &v20);
        if ( v5 >= 0 && v20 )
          v5 = (*((__int64 (__fastcall **)(IAgileReference_vtbl *, __int64))(*v23)[10].QueryInterface + 13))(
                 (*v23)[10].__vftable,
                 v20);
        sub_180008184(&v20);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v19);
  }
  return (unsigned int)v5;
}
