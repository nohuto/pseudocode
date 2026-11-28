/*
 * XREFs of sub_1802CF6A0 @ 0x1802CF6A0
 * Callers:
 *     sub_1802D08DC @ 0x1802D08DC (sub_1802D08DC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1802CF6A0(const WCHAR **a1, int *a2)
{
  _QWORD *v4; // rax
  int v5; // edx
  __int64 v6; // r10
  int v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  const WCHAR *v10[3]; // [rsp+60h] [rbp-38h] BYREF
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  v4 = sub_1800E8500();
  if ( *(_DWORD *)v4[1] > 5u )
  {
    LOBYTE(v4) = sub_18010E4F4(v4[1], 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      sub_1800C7728(v10, *a1);
      v5 = *a2;
      v12 = 0;
      v10[2] = (const WCHAR *)&v8;
      v8 = v5;
      v11 = 4;
      LOBYTE(v4) = sub_1800AEDB0(v6, byte_180649578, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return (char)v4;
}
