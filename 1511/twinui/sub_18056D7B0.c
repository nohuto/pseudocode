/*
 * XREFs of sub_18056D7B0 @ 0x18056D7B0
 * Callers:
 *     sub_1802CBE80 @ 0x1802CBE80 (sub_1802CBE80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18056D7B0(
        int *a1,
        __int64 a2,
        signed int a3,
        __int64 (__fastcall *a4)(__int64, _QWORD, __int64),
        __int64 a5,
        char a6)
{
  __int64 v7; // r15
  unsigned int v9; // esi
  __int64 v11; // rdi
  int v13; // eax
  int v14; // r14d
  __int64 v15; // rbp
  int v16; // r15d
  __int64 v17; // rdi

  v7 = *a1;
  v9 = a3;
  if ( (a6 & 1) != 0 )
  {
    v9 = -1;
    v13 = 0;
    v14 = 0;
    LODWORD(v15) = 0;
    v16 = v7 - 1;
    if ( v16 < 0 )
    {
LABEL_12:
      if ( (a6 & 6) != 0 )
      {
        v9 = v15;
        if ( v13 > 0 )
          return (unsigned int)v14;
      }
      return v9;
    }
    while ( 1 )
    {
      v15 = (v16 + v14) / 2;
      v13 = a4(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v15), a5);
      if ( v13 >= 0 )
      {
        if ( v13 <= 0 )
        {
          v17 = (v16 + v14) / 2;
          if ( (int)v15 > 0 )
          {
            do
            {
              if ( (unsigned int)a4(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v17 - 8), a5) )
                break;
              LODWORD(v15) = v15 - 1;
              --v17;
            }
            while ( v17 > 0 );
          }
          return (unsigned int)v15;
        }
        v14 = v15 + 1;
      }
      else
      {
        v16 = v15 - 1;
      }
      if ( v14 > v16 )
        goto LABEL_12;
    }
  }
  v11 = a3;
  if ( a3 >= v7 )
    return 0xFFFFFFFFLL;
  while ( (unsigned int)a4(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v11), a5) )
  {
    ++v9;
    if ( ++v11 >= v7 )
      return 0xFFFFFFFFLL;
  }
  return v9;
}
