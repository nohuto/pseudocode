/*
 * XREFs of sub_180540864 @ 0x180540864
 * Callers:
 *     sub_180541698 @ 0x180541698 (sub_180541698.c)
 * Callees:
 *     sub_1801F1210 @ 0x1801F1210 (sub_1801F1210.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_180541AE0 @ 0x180541AE0 (sub_180541AE0.c)
 */

__int64 __fastcall sub_180540864(__int64 a1, _DWORD *a2, bool *a3)
{
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  _DWORD **v8; // rdx
  int v9; // edi
  __int64 v11; // rdx
  int v12; // eax
  bool v13; // zf
  int v14; // eax

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1801F1210(*((_QWORD *)RequestContext + 2), 0xBu, (__int64)&stru_1806D6008, a2[2], *(const wchar_t **)(a1 + 32));
  }
  v6 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  *a3 = 0;
  if ( v6 )
  {
    v8 = *(_DWORD ***)a1;
    while ( **v8 != *a2 )
    {
      ++v7;
      ++v8;
      if ( v7 >= v6 )
        goto LABEL_9;
    }
    v11 = 0LL;
    v9 = -2147316575;
    if ( v7 < v6 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v7);
      v9 = 0;
    }
    if ( v9 >= 0 && v11 )
    {
      v12 = a2[2];
      v13 = *(_DWORD *)(v11 + 8) == v12;
      *(_DWORD *)(v11 + 8) = v12;
      *a3 = !v13;
      if ( !v13 )
      {
        v14 = -1;
        if ( a2[2] == 1 )
          v14 = 1;
        *(_DWORD *)(a1 + 56) += v14;
      }
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 1) != 0
        && *((_BYTE *)RequestContext + 25) >= 5u )
      {
        sub_180541AE0(*((_QWORD *)RequestContext + 2), v11, v6, *(_QWORD *)(a1 + 32), *a2, *(_DWORD *)(a1 + 56));
      }
    }
  }
  else
  {
LABEL_9:
    *a3 = 1;
    return (unsigned int)sub_18054099C(a1, a2);
  }
  return (unsigned int)v9;
}
