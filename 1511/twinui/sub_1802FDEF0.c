/*
 * XREFs of sub_1802FDEF0 @ 0x1802FDEF0
 * Callers:
 *     sub_1802FD970 @ 0x1802FD970 (sub_1802FD970.c)
 *     sub_1802FDA00 @ 0x1802FDA00 (sub_1802FDA00.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802FDBDC @ 0x1802FDBDC (sub_1802FDBDC.c)
 *     sub_1802FDFDC @ 0x1802FDFDC (sub_1802FDFDC.c)
 *     sub_1803019A8 @ 0x1803019A8 (sub_1803019A8.c)
 */

__int64 __fastcall sub_1802FDEF0(__int64 a1)
{
  int v1; // ebx
  unsigned __int64 v3; // rsi
  __int64 *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD v9[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+80h] [rbp+30h] BYREF
  __int64 v11; // [rsp+88h] [rbp+38h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(a1 + 120) )
  {
    v3 = 0LL;
    v4 = (__int64 *)(a1 + 24);
    do
    {
      if ( v3 >= 4 )
        break;
      v5 = *(int *)(a1 + 16);
      if ( dword_1806B7AD0[8 * v5 + 2 + v3] )
      {
        v6 = *v4;
        v11 = 0LL;
        v10 = 0LL;
        sub_1802FDBDC(a1, (__int64)&dword_1806B7AD0[8 * v5], v3, &v11, &v10);
        v1 = sub_1802FDFDC(a1, v11, v10, v6);
      }
      else
      {
        v7 = *v4;
        memset(v9, 0, sizeof(v9));
        v1 = sub_1803019A8(v7, v9);
        sub_1801E312C((__int64)v9);
      }
      ++v3;
      ++v4;
    }
    while ( v1 >= 0 );
    if ( v1 >= 0 )
      *(_BYTE *)(a1 + 120) = 0;
  }
  return (unsigned int)v1;
}
