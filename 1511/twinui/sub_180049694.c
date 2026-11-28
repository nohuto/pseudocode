/*
 * XREFs of sub_180049694 @ 0x180049694
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180049694(int *a1, int *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  result = sub_1800AF43C();
  v5 = *(_DWORD **)(result + 8);
  if ( *v5 > 5u )
  {
    result = sub_18010E4F4(v5, 0x200000000000LL);
    if ( (_BYTE)result )
    {
      v7 = *a1;
      v13 = 0;
      v16 = 0;
      v9 = v7;
      v11 = &v9;
      v8 = *a2;
      v14 = &v8;
      v12 = 4;
      v15 = 4;
      return sub_1800AEDB0(v6, &unk_18064AB2D, 0LL, 0LL, 4, v10);
    }
  }
  return result;
}
