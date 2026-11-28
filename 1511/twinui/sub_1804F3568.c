/*
 * XREFs of sub_1804F3568 @ 0x1804F3568
 * Callers:
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1804F3568(const WCHAR **a1, __int64 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  const WCHAR *v10[3]; // [rsp+60h] [rbp-38h] BYREF
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  v4 = sub_180134AB0();
  if ( *(_DWORD *)v4[1] > 5u )
  {
    LOBYTE(v4) = sub_18010E4F4(v4[1], 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      sub_1800C7728(v10, *a1);
      v5 = *a2;
      v12 = 0;
      v10[2] = (const WCHAR *)&v8;
      v8 = v5;
      v11 = 8;
      LOBYTE(v4) = sub_1800AEDB0(v6, byte_180652887, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return (char)v4;
}
