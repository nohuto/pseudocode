/*
 * XREFs of sub_18049CEE0 @ 0x18049CEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_18049D084 @ 0x18049D084 (sub_18049D084.c)
 *     sub_18049D1E4 @ 0x18049D1E4 (sub_18049D1E4.c)
 *     sub_18049D594 @ 0x18049D594 (sub_18049D594.c)
 */

__int64 __fastcall sub_18049CEE0(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // ebx
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  void **v7; // rdi
  __int64 v8; // rcx
  const WCHAR *v9; // rbx
  char v10; // al
  const WCHAR *v11; // rcx
  HSTRING_HEADER *v12; // rax
  _QWORD *v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF

  v14 = 0LL;
  sub_180008184((__int64 *)&v14);
  v4 = sub_18049D594(a1, v2, v3, &v14);
  if ( v4 >= 0 )
  {
    v5 = v14;
    pv = 0LL;
    v6 = *v14;
    v7 = unknown_libname_160(&pv);
    v4 = (*(__int64 (__fastcall **)(_QWORD *, __int64, void **))(v6 + 40))(v5, 2147909632LL, v7);
    if ( v4 >= 0 )
    {
      v15 = 0LL;
      sub_180008184(&v15);
      v4 = sub_18049D084(v8, &v15);
      if ( v4 >= 0 )
      {
        v9 = (const WCHAR *)pv;
        v10 = sub_18049D1E4((wchar_t *)pv);
        v11 = (const WCHAR *)L"ms-cortana://home/?QuerySource=RestrictedProtocolUrl";
        if ( v10 )
          v11 = v9;
        v17 = v11;
        v12 = sub_1800AD470(&hstringHeader, &v17);
        v4 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v15 + 32LL))(v15, v12[1].Reserved.Reserved1);
      }
      sub_180008184(&v15);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  sub_180008184((__int64 *)&v14);
  return (unsigned int)v4;
}
