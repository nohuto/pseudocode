/*
 * XREFs of sub_1802F2AA0 @ 0x1802F2AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1802F274C @ 0x1802F274C (sub_1802F274C.c)
 *     sub_1802F30DC @ 0x1802F30DC (sub_1802F30DC.c)
 */

__int64 __fastcall sub_1802F2AA0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v8 = 6;
  result = sub_1802F274C(&v8, &v10, &v9);
  if ( (int)result >= 0 )
  {
    v7 = v9;
    sub_180008134((__int64 *)(v9 + 32), a2);
    sub_180008134((__int64 *)(v7 + 40), a3);
    return sub_1802F30DC(a1);
  }
  return result;
}
