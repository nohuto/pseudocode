/*
 * XREFs of sub_1802EEA40 @ 0x1802EEA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F802C @ 0x1802F802C (sub_1802F802C.c)
 *     sub_1802FA508 @ 0x1802FA508 (sub_1802FA508.c)
 */

__int64 __fastcall sub_1802EEA40(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 104);
  v7 = -2147467259;
  if ( *(_BYTE *)(v4 + 48) )
  {
    v7 = sub_1802F802C(v4, a2, &v9);
    if ( v7 >= 0 )
      sub_1802FA508(v9, a3, a4);
  }
  return (unsigned int)v7;
}
