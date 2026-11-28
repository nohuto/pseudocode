/*
 * XREFs of sub_180272570 @ 0x180272570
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

__int64 __fastcall sub_180272570(__int64 a1, __int64 a2, IAgileReference *a3, __int64 a4, _DWORD *a5)
{
  int v7; // ebx
  IUnknown *v8; // r14
  __int64 v9; // rsi
  PVOID Reserved1; // rdi
  __int64 v11; // rbx
  __int64 v13; // [rsp+50h] [rbp-81h] BYREF
  __int64 v14; // [rsp+58h] [rbp-79h]
  HSTRING_HEADER v15; // [rsp+60h] [rbp-71h] BYREF
  __int64 v16; // [rsp+78h] [rbp-59h]
  HSTRING_HEADER v17; // [rsp+80h] [rbp-51h] BYREF
  __int64 v18; // [rsp+98h] [rbp-39h]
  HSTRING_HEADER v19; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-11h] BYREF

  v14 = a2;
  v7 = 0;
  *a5 = 0;
  if ( a3 )
  {
    v13 = 0LL;
    sub_180008184(&v13);
    v8 = *(IUnknown **)(a1 + 104);
    v16 = 0LL;
    sub_1800AD4D8(&v15, &pszDefault, 1u, 0);
    v9 = v16;
    Reserved1 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806DA470)[1].Reserved.Reserved1;
    v20 = 0LL;
    sub_1800AD4D8(&v19, &pszDefault, 1u, 0);
    v11 = v20;
    v18 = 0LL;
    sub_1800AD4D8(&v17, L"Windows.ContactsProvider.ShowContact", 0x25u, 0x24u);
    v7 = sub_18026887C(7, v14, *(_QWORD *)(a1 + 56), v18, v11, (__int64)Reserved1, v9, v8, a3, &v13);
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
