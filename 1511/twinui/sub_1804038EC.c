/*
 * XREFs of sub_1804038EC @ 0x1804038EC
 * Callers:
 *     sub_1800B1830 @ 0x1800B1830 (sub_1800B1830.c)
 * Callees:
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180403A18 @ 0x180403A18 (sub_180403A18.c)
 *     sub_180403AB0 @ 0x180403AB0 (sub_180403AB0.c)
 */

void __fastcall sub_1804038EC(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _DWORD *v6; // rbx
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rax
  LPCWSTR pszPath; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h]
  __int64 v11; // [rsp+48h] [rbp-9h]
  _BYTE v12[32]; // [rsp+58h] [rbp+7h] BYREF
  const WCHAR *v13[3]; // [rsp+78h] [rbp+27h] BYREF
  int v14; // [rsp+90h] [rbp+3Fh]
  int v15; // [rsp+94h] [rbp+43h]
  int v16; // [rsp+C8h] [rbp+77h] BYREF

  v16 = a3;
  v4 = sub_180403A18();
  if ( sub_1800C8618(v4) )
  {
    pszPath = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    sub_1800C57DC((__int64)&pszPath);
    v10 = -1LL;
    v11 = -1LL;
    (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
    v5 = sub_180403AB0();
    v6 = *(_DWORD **)(v5 + 8);
    if ( *v6 > 5u && sub_18010E4F4(*(_QWORD *)(v5 + 8), 0x400000000000LL) )
    {
      v7 = &pszDefault;
      if ( pszPath )
        v7 = pszPath;
      v8 = sub_18004B48C(v7);
      sub_1800C7728(v13, v8);
      v15 = 0;
      v13[2] = (const WCHAR *)&v16;
      v14 = 4;
      sub_1800AEDB0((__int64)v6, byte_18064E44C, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v12);
    }
    sub_1800C57DC((__int64)&pszPath);
  }
}
