/*
 * XREFs of sub_1805BFE70 @ 0x1805BFE70
 * Callers:
 *     sub_180171030 @ 0x180171030 (sub_180171030.c)
 * Callees:
 *     sub_1805BDB84 @ 0x1805BDB84 (sub_1805BDB84.c)
 */

__int64 __fastcall sub_1805BFE70(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  BOOL v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = 0;
  v8[0] = &v9;
  v9 = 0;
  v8[1] = &v10;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 56) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 44) )
        break;
      v6 = *(_QWORD *)(a1 + 56) + 16LL * v5;
      if ( *(_DWORD *)v6 == 1 )
        v4 = sub_1805BDB84((__int64)v8, (int *)(v6 + 4), (__int64 *)(v6 + 8));
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
