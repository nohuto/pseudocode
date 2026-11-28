/*
 * XREFs of sub_1800A3D90 @ 0x1800A3D90
 * Callers:
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800A3D90(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  _QWORD *v5; // r9
  __int64 v6; // r11
  __int64 v7; // r10
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-28h] BYREF

  result = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(result + 40) > 5u )
  {
    result = sub_18010E4F4(*(_QWORD *)(result + 40), 0x200000000000LL);
    if ( (_BYTE)result )
    {
      sub_1800C7728(v9, *v5);
      sub_1800C7728(v10, *a3);
      return sub_1800AEDB0(v7, &unk_180643C1F, *(_QWORD *)(v6 + 48) + 8LL, 0LL, 4, v8);
    }
  }
  return result;
}
