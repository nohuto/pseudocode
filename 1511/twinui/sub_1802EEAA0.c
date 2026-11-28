/*
 * XREFs of sub_1802EEAA0 @ 0x1802EEAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F802C @ 0x1802F802C (sub_1802F802C.c)
 *     sub_1802FA590 @ 0x1802FA590 (sub_1802FA590.c)
 */

__int64 __fastcall sub_1802EEAA0(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v5; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 104);
  v7 = -2147467259;
  if ( *(_BYTE *)(v5 + 48) )
  {
    v7 = sub_1802F802C(v5, a2, &v9);
    if ( v7 >= 0 )
      sub_1802FA590(v9, a3, a4);
  }
  return (unsigned int)v7;
}
