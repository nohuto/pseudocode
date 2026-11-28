/*
 * XREFs of sub_180568280 @ 0x180568280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180569150 @ 0x180569150 (sub_180569150.c)
 */

__int64 __fastcall sub_180568280(__int64 a1, signed int a2, __int64 a3)
{
  _WORD *v3; // rbx
  __int64 v4; // r15
  int v6; // r8d
  int v7; // r9d
  __int64 v9; // r12
  unsigned int v10; // edi
  _WORD *v11; // r14
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  int v14; // esi
  bool v15; // zf

  v3 = (_WORD *)a3;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  v9 = -a3;
  v10 = a2;
  v11 = v3;
  do
  {
    if ( *(_DWORD *)(a1 + 544) )
      break;
    v12 = ((__int64)v3 + v9) >> 1;
    if ( v12 >= v4 )
      break;
    v13 = 0LL;
    while ( *v3 != asc_1806D7E60[v13] )
    {
      ++v13;
      v14 = 1;
      if ( v13 >= 3 )
        goto LABEL_9;
    }
    v14 = 0;
LABEL_9:
    if ( v14 )
    {
      if ( v7 )
      {
        ++v10;
      }
      else
      {
        v10 = v14;
        v11 = v3;
      }
      v15 = v12 == (_DWORD)v4 - 1;
    }
    else
    {
      v15 = v7 == 1;
    }
    if ( v15 )
      v6 = sub_180569150(a1, v10, v11);
    ++v3;
    v7 = v14;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
