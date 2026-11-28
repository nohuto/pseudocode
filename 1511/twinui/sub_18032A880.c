/*
 * XREFs of sub_18032A880 @ 0x18032A880
 * Callers:
 *     sub_18032A8C0 @ 0x18032A8C0 (sub_18032A8C0.c)
 *     sub_18032C320 @ 0x18032C320 (sub_18032C320.c)
 * Callees:
 *     sub_18032A72C @ 0x18032A72C (sub_18032A72C.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 */

__int64 __fastcall sub_18032A880(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  int v5; // ecx
  __int64 v6; // r9
  __int64 *v7; // r10
  int v8; // r11d
  _BYTE v9[40]; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  result = sub_1805ABAD8(35LL, v9);
  if ( (int)result >= 0 )
    return sub_18032A72C(v5, (int)v9, v8, v6, v7);
  return result;
}
