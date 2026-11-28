/*
 * XREFs of sub_1805151C4 @ 0x1805151C4
 * Callers:
 *     sub_180515BE0 @ 0x180515BE0 (sub_180515BE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805151C4(__int64 a1)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v2; // rax
  _DWORD *v3; // rdx
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx

  v1 = *(_QWORD *)(a1 + 136);
  v2 = 0LL;
  if ( v1 )
  {
    v3 = *(_DWORD **)(a1 + 128);
    v4 = v3;
    while ( *v4 != 5 )
    {
      ++v2;
      v4 += 6;
      if ( v2 >= v1 )
        goto LABEL_5;
    }
    v5 = &v3[6 * v2];
  }
  else
  {
LABEL_5:
    v5 = 0LL;
  }
  if ( v5 )
    *((_BYTE *)v5 + 20) = 1;
  return 0LL;
}
