/*
 * XREFs of sub_180515BE0 @ 0x180515BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     sub_1805151C4 @ 0x1805151C4 (sub_1805151C4.c)
 */

__int64 __fastcall sub_180515BE0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // r10
  _DWORD *v3; // r9
  int v4; // eax
  int v5; // ecx
  __int64 v6; // r9
  _DWORD *v7; // r10
  __int64 v8; // r8
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // r9

  v2 = a2;
  v3 = (_DWORD *)a1;
  if ( *(_DWORD *)(a1 + 48) != *a2 || *(_DWORD *)(a1 + 52) != a2[1] )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)a2;
    v4 = *(_DWORD *)(a1 + 56);
    v5 = a2[1] - *(_DWORD *)(a1 + 36);
    if ( v5 > v4 )
      v4 = v5;
    v3[14] = v4;
    if ( v4 > v3[15] )
      sub_1805151C4((__int64)(v3 - 4));
    v3[18] = -1;
    if ( sub_1800DA6B4(v3 + 8, v2) )
    {
      v8 = *(_QWORD *)(v6 + 112);
      v9 = v8 + 24LL * *(_QWORD *)(v6 + 120);
      while ( v8 != v9 )
      {
        if ( sub_1800DA6B4((_DWORD *)(v8 + 4), v7) && *(_BYTE *)(v10 + 20) )
        {
          *(_OWORD *)(v11 + 72) = *(_OWORD *)v10;
          *(_QWORD *)(v11 + 88) = *(_QWORD *)(v10 + 16);
          return 0LL;
        }
        v8 = v10 + 24;
      }
    }
  }
  return 0LL;
}
