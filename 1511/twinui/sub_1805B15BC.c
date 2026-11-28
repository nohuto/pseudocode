/*
 * XREFs of sub_1805B15BC @ 0x1805B15BC
 * Callers:
 *     sub_1805B5F20 @ 0x1805B5F20 (sub_1805B5F20.c)
 * Callees:
 *     sub_1805B25D8 @ 0x1805B25D8 (sub_1805B25D8.c)
 */

_BOOL8 __fastcall sub_1805B15BC(__int64 **a1, unsigned int *a2, __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  char v9; // [rsp+2Ch] [rbp-Ch]

  v3 = *a1;
  v4 = *a2;
  v7 = *a3;
  v5 = *v3;
  v8 = *((_DWORD *)a3 + 2);
  v9 = *((_BYTE *)a3 + 12);
  return (unsigned __int8)sub_1805B25D8(v5, v4, &v7) != 0;
}
