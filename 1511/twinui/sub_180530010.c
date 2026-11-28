/*
 * XREFs of sub_180530010 @ 0x180530010
 * Callers:
 *     <none>
 * Callees:
 *     sub_18059E930 @ 0x18059E930 (sub_18059E930.c)
 */

int __fastcall sub_180530010(_DWORD *a1)
{
  int v1; // eax
  __int64 v3; // r8
  __int64 v4; // rdx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  int v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+4Ch] [rbp+14h]

  v1 = a1[52] - a1[50];
  v6 = 0;
  v7 = 0;
  v8 = v1;
  v3 = (unsigned int)a1[80];
  v4 = (unsigned int)a1[65];
  v9 = a1[53] - a1[51];
  sub_18059E930(a1 + 42, v4, v3, &v8, &v6);
  return MulDiv(v6, 100 - a1[77], 100);
}
