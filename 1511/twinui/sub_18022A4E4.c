/*
 * XREFs of sub_18022A4E4 @ 0x18022A4E4
 * Callers:
 *     sub_18022AE28 @ 0x18022AE28 (sub_18022AE28.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18022A4E4(__int64 a1, const WCHAR **a2, const WCHAR *a3, const WCHAR *a4, const WCHAR *a5)
{
  _DWORD **v9; // rax
  const WCHAR *v10; // rdx
  __int64 v11; // r10
  _BYTE v13[32]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v14; // [rsp+50h] [rbp-21h]
  __int64 v15; // [rsp+58h] [rbp-19h]
  const WCHAR *v16[8]; // [rsp+60h] [rbp-11h] BYREF

  v9 = (_DWORD **)sub_18012DCC4();
  if ( *v9[1] > 5u )
  {
    v10 = *a2;
    v14 = a1;
    v15 = 4LL;
    sub_1800C7728(v16, v10);
    v16[6] = a5;
    v16[2] = a3;
    v16[3] = (const WCHAR *)8;
    v16[4] = a4;
    v16[5] = (const WCHAR *)1;
    v16[7] = (const WCHAR *)1;
    LODWORD(v9) = sub_1800AEDB0(v11, byte_180641AB0, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v13);
  }
  return (int)v9;
}
