/*
 * XREFs of sub_1802F2BA0 @ 0x1802F2BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F274C @ 0x1802F274C (sub_1802F274C.c)
 *     sub_1802F30DC @ 0x1802F30DC (sub_1802F30DC.c)
 */

__int64 __fastcall sub_1802F2BA0(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 result; // rax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h] BYREF
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v11 = 4;
  result = sub_1802F274C(&v11, &v13, &v12);
  if ( (int)result >= 0 )
  {
    v9 = v12;
    v10 = a5;
    *(_DWORD *)(v12 + 20) = a3;
    *(_DWORD *)(v9 + 24) = a4;
    *(_DWORD *)(v9 + 28) = v10;
    return sub_1802F30DC(a1);
  }
  return result;
}
