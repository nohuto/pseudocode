/*
 * XREFs of sub_1804F3818 @ 0x1804F3818
 * Callers:
 *     sub_1804F4BA8 @ 0x1804F4BA8 (sub_1804F4BA8.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1804F3818(const WCHAR **a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4, const WCHAR *a5)
{
  _QWORD *v9; // rax
  __int64 v10; // r10
  _BYTE v12[32]; // [rsp+30h] [rbp-41h] BYREF
  const WCHAR *v13[10]; // [rsp+50h] [rbp-21h] BYREF

  v9 = sub_180134AB0();
  if ( *(_DWORD *)v9[1] > 5u )
  {
    LOBYTE(v9) = sub_18010E4F4(v9[1], 0x200000000000LL);
    if ( (_BYTE)v9 )
    {
      sub_1800C7728(v13, *a1);
      v13[8] = a5;
      v13[2] = a2;
      v13[3] = (const WCHAR *)4;
      v13[4] = a3;
      v13[5] = (const WCHAR *)4;
      v13[6] = a4;
      v13[7] = (const WCHAR *)4;
      v13[9] = (const WCHAR *)4;
      LOBYTE(v9) = sub_1800AEDB0(v10, byte_1806528BB, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return (char)v9;
}
