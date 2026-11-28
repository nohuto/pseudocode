/*
 * XREFs of sub_180575298 @ 0x180575298
 * Callers:
 *     sub_1805750AC @ 0x1805750AC (sub_1805750AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_18010AA5C @ 0x18010AA5C (sub_18010AA5C.c)
 *     sub_18010AAA4 @ 0x18010AAA4 (sub_18010AAA4.c)
 *     sub_1801439E0 @ 0x1801439E0 (sub_1801439E0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180575298(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  __int64 v5; // rdi
  int v6; // edi
  int v7; // eax
  HSTRING *v8; // rbx
  HSTRING v9; // rcx
  int v10; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-39h]
  HSTRING string; // [rsp+30h] [rbp-29h] BYREF
  int v18; // [rsp+38h] [rbp-21h]
  __int64 v19; // [rsp+40h] [rbp-19h] BYREF
  HSTRING *v20; // [rsp+48h] [rbp-11h] BYREF
  __int64 v21; // [rsp+50h] [rbp-9h] BYREF
  HSTRING *v22; // [rsp+58h] [rbp-1h] BYREF
  int v23; // [rsp+60h] [rbp+7h]
  __int64 v24[4]; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)(a1 + 32);
  v19 = 0LL;
  sub_180008184(&v19);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 128LL))(v5, &v19);
  if ( v6 >= 0 )
  {
    v22 = 0LL;
    v23 = 0;
    sub_1800B37D4((__int64)v24, a2);
    v20 = (HSTRING *)&v22;
    v21 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 48LL))(v19, v24[0], &v21);
    v8 = v20;
    v6 = v7;
    sub_18010AAA4((__int64 *)&string, v21);
    v9 = *v8;
    *v8 = string;
    v10 = v18;
    string = v9;
    v18 = *((_DWORD *)v8 + 2);
    *((_DWORD *)v8 + 2) = v10;
    sub_18010AA5C(&string);
    if ( v6 >= 0 )
    {
      v20 = v22;
      LODWORD(v21) = v23;
      string = 0LL;
      v6 = sub_1801439E0(&v20, &string);
      if ( v6 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v14 = -1LL;
        do
          ++v14;
        while ( StringRawBuffer[v14] );
        v6 = sub_1800B2050(v13, v12, StringRawBuffer, v14, v16, a3);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    sub_18010AA5C(&v22);
  }
  sub_180008184(&v19);
  return (unsigned int)v6;
}
