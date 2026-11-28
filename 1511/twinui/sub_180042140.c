/*
 * XREFs of sub_180042140 @ 0x180042140
 * Callers:
 *     sub_180041D90 @ 0x180041D90 (sub_180041D90.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180042140(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  _BYTE v6[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v7; // [rsp+50h] [rbp-38h]
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  int *v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]
  __int64 v13; // [rsp+98h] [rbp+10h] BYREF
  int v14; // [rsp+A0h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  result = sub_18010F8F8();
  v4 = *(_DWORD **)(result + 8);
  if ( *v4 > 5u )
  {
    result = sub_18010E4F4(v4, 0x800000000000LL);
    if ( (_BYTE)result )
    {
      v9 = 0;
      v12 = 0;
      v7 = &v13;
      v10 = &v14;
      v8 = 8;
      v11 = 4;
      return sub_1800AEDB0(v5, &unk_18064DE9D, 0LL, 0LL, 4, v6);
    }
  }
  return result;
}
