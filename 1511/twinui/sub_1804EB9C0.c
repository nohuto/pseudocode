/*
 * XREFs of sub_1804EB9C0 @ 0x1804EB9C0
 * Callers:
 *     sub_1804EB394 @ 0x1804EB394 (sub_1804EB394.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1804EB9C0(__int64 a1, const WCHAR *a2, int a3)
{
  _QWORD *v4; // rax
  __int64 v5; // r10
  _BYTE v7[32]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v8[3]; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]
  int v11; // [rsp+A0h] [rbp+18h] BYREF

  v11 = a3;
  v4 = sub_180134AB0();
  if ( *(_DWORD *)v4[1] > 5u )
  {
    LOBYTE(v4) = sub_18010E4F4(v4[1], 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      sub_1800C7728(v8, a2);
      v10 = 0;
      v8[2] = (const WCHAR *)&v11;
      v9 = 4;
      LOBYTE(v4) = sub_1800AEDB0(v5, byte_1806524B0, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
  return (char)v4;
}
