/*
 * XREFs of sub_18000B84C @ 0x18000B84C
 * Callers:
 *     sub_1800AB990 @ 0x1800AB990 (sub_1800AB990.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000B84C(__int64 a1)
{
  int v1; // edi
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  int *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v1 = *(_DWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 935) = 0;
  v3 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v3 > 5u && (unsigned __int8)sub_18010E4F4(v3, 0x200000000000LL) )
  {
    v11 = 0;
    v14 = 0;
    v9 = &v7;
    v6 = *(_DWORD *)(a1 + 56);
    v12 = &v6;
    v7 = v1;
    v10 = 4;
    v13 = 4;
    sub_1800AEDB0(v4, &unk_18064AD60, 0LL, 0LL, 4, v8);
  }
  return 0LL;
}
