/*
 * XREFs of PmCalculateIdlePower @ 0x1C0005B00
 * Callers:
 *     PmIo @ 0x1C00012E0 (PmIo.c)
 *     PmWrite @ 0x1C00014D0 (PmWrite.c)
 *     PmGlobalDispatch @ 0x1C0001840 (PmGlobalDispatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmCalculateIdlePower(unsigned __int16 *a1, unsigned __int64 a2, _DWORD *a3)
{
  unsigned __int16 v3; // r11
  __int64 v4; // r10
  unsigned __int16 v7; // r9
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx

  v3 = *a1;
  v4 = 0LL;
  *a3 = 5;
  v7 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      v8 = a2;
      v9 = 16LL * v7;
      if ( *(_QWORD *)&a1[v9 + 12] < a2 )
        v8 = *(_QWORD *)&a1[v9 + 12];
      v4 += v8 * *(unsigned int *)&a1[v9 + 16];
      a2 -= v8;
      if ( !a2 )
        break;
      if ( ++v7 >= v3 )
        return v4;
    }
    *a3 = v7 + 1;
  }
  return v4;
}
