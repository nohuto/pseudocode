/*
 * XREFs of sub_180271FA0 @ 0x180271FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026887C @ 0x18026887C (sub_18026887C.c)
 */

__int64 __fastcall sub_180271FA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v7; // ebx
  IUnknown *v8; // r14
  __int64 v9; // rsi
  PVOID Reserved1; // rdi
  __int64 v11; // rbx
  __int64 v13; // [rsp+50h] [rbp-71h] BYREF
  HSTRING_HEADER v14; // [rsp+58h] [rbp-69h] BYREF
  __int64 v15; // [rsp+70h] [rbp-51h]
  HSTRING_HEADER v16; // [rsp+78h] [rbp-49h] BYREF
  __int64 v17; // [rsp+90h] [rbp-31h]
  HSTRING_HEADER v18; // [rsp+98h] [rbp-29h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-9h] BYREF

  v7 = 0;
  *a5 = 0;
  if ( !a3 )
  {
    v13 = 0LL;
    sub_180008184(&v13);
    v8 = *(IUnknown **)(a1 + 104);
    v19 = 0LL;
    sub_1800AD4D8(&v18, &pszDefault, 1u, 0);
    v9 = v19;
    Reserved1 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806DA470)[1].Reserved.Reserved1;
    v15 = 0LL;
    sub_1800AD4D8(&v14, &pszDefault, 1u, 0);
    v11 = v15;
    v17 = 0LL;
    sub_1800AD4D8(&v16, L"Windows.ContactsProvider.AddContact", 0x24u, 0x23u);
    v7 = sub_18026887C(6, a2, *(_QWORD *)(a1 + 56), v17, v11, (__int64)Reserved1, v9, v8, 0LL, &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 104LL))(*(_QWORD *)(a1 + 80), v13);
      if ( v7 >= 0 )
        *a5 = 1;
    }
    sub_180008184(&v13);
  }
  return (unsigned int)v7;
}
