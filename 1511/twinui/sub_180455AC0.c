/*
 * XREFs of sub_180455AC0 @ 0x180455AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18045D9D4 @ 0x18045D9D4 (sub_18045D9D4.c)
 *     sub_180572050 @ 0x180572050 (sub_180572050.c)
 *     sub_180581490 @ 0x180581490 (sub_180581490.c)
 */

__int64 __fastcall sub_180455AC0(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // r8d
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-18h]
  char v11; // [rsp+40h] [rbp+8h] BYREF
  char v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = -2147467259;
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 1072) )
    return (unsigned int)sub_1800B2050(a1, a1, &pszDefault, 0LL, v10, a2);
  if ( (unsigned __int8)sub_18045D9D4(a1 - 56, *(_QWORD *)(a1 + 848)) )
  {
    if ( (int)sub_180581490(&v11, v5, v6, &v12) < 0 || (v8 = 1068, (v11 & 8) == 0) )
      v8 = 1067;
    return (unsigned int)sub_180572050((int)&_ImageBase, v8, v7, (int)&sub_180572110, 0LL, a2);
  }
  return v3;
}
