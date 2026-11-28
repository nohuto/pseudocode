/*
 * XREFs of sub_1805C4240 @ 0x1805C4240
 * Callers:
 *     sub_180171970 @ 0x180171970 (sub_180171970.c)
 *     sub_180171980 @ 0x180171980 (sub_180171980.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

__int64 __fastcall sub_1805C4240(__int64 a1, int a2, _DWORD *a3)
{
  int v5; // r9d
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0;
  v9 = 0LL;
  v5 = sub_1802EE768(a1 + 48, (__int64)&v10, &v9);
  if ( v5 >= 0 )
  {
    v6 = v9;
    v7 = *(_QWORD *)(v9 + 16) / (unsigned __int64)*(unsigned int *)(a1 + 104);
    *a3 = v7;
    if ( *(_DWORD *)(v6 + 28) == 1 )
      *a3 = *(_DWORD *)(a1 + 112) + v7;
  }
  return (unsigned int)v5;
}
