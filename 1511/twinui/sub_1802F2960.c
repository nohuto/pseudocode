/*
 * XREFs of sub_1802F2960 @ 0x1802F2960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F274C @ 0x1802F274C (sub_1802F274C.c)
 *     sub_1802F30DC @ 0x1802F30DC (sub_1802F30DC.c)
 */

__int64 __fastcall sub_1802F2960(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = a2;
  v8 = 1;
  result = sub_1802F274C(&v8, &v7, v6);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v6[0] + 8LL) = a3;
    return sub_1802F30DC(a1);
  }
  return result;
}
