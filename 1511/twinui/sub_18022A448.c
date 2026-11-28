/*
 * XREFs of sub_18022A448 @ 0x18022A448
 * Callers:
 *     sub_18022AD18 @ 0x18022AD18 (sub_18022AD18.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18022A448(__int64 a1, const WCHAR **a2)
{
  _DWORD **v4; // rax
  const WCHAR *v5; // rdx
  __int64 v6; // r10
  ULONG v7; // r11d
  _BYTE v9[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+5Ch] [rbp-2Ch]
  const WCHAR *v13; // [rsp+60h] [rbp-28h] BYREF

  v4 = (_DWORD **)sub_18012DCC4();
  if ( *v4[1] > 5u )
  {
    v12 = 0;
    v5 = *a2;
    v11 = 4;
    v10 = a1;
    sub_1800C7728(&v13, v5);
    LODWORD(v4) = sub_1800AEDB0(v6, byte_180641BE5, 0LL, 0LL, v7, (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return (int)v4;
}
