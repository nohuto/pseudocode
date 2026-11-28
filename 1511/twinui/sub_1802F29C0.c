/*
 * XREFs of sub_1802F29C0 @ 0x1802F29C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F274C @ 0x1802F274C (sub_1802F274C.c)
 *     sub_1802F30DC @ 0x1802F30DC (sub_1802F30DC.c)
 */

__int64 __fastcall sub_1802F29C0(__int64 a1, int a2, int a3, int a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v9 = 2;
  result = sub_1802F274C(&v9, &v11, &v10);
  if ( (int)result >= 0 )
  {
    v8 = v10;
    *(_DWORD *)(v10 + 12) = a3;
    *(_DWORD *)(v8 + 16) = a4;
    return sub_1802F30DC(a1);
  }
  return result;
}
