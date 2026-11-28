/*
 * XREFs of NtfsSetBitmapBitsFromScb @ 0x1C0131828
 * Callers:
 *     NtfsSetBitmapBits @ 0x1C0131570 (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsSetBitmapBitsFromScb(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, int a5, _BYTE *a6)
{
  __int64 v9; // rdi
  __int64 result; // rax
  __int64 v11; // rsi
  __int64 v12; // r15
  _BYTE *v13; // r12
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  unsigned int v17; // r10d
  int v18; // r11d
  char v19; // dl
  char v20; // dl
  unsigned __int8 v21; // dl
  __int64 v22; // r9
  __int64 v23; // [rsp+40h] [rbp-38h] BYREF
  __int64 v24; // [rsp+48h] [rbp-30h]
  __int64 v25; // [rsp+88h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
    NtfsUpdateScbFromAttribute(a1, a2, a3, (int)a4);
  v24 = (__int64)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 472LL);
  v9 = v24;
  result = NtfsPreloadAllocation(a1, a2, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v11 = 0LL;
  v12 = (unsigned int)(8 * a5);
  if ( v24 > 0 )
  {
    v13 = a6;
    do
    {
      result = NtfsLookupRealAllocation(a1, a2, v11, &v23, &v25, 0LL, 0LL);
      v14 = v25;
      if ( v25 + v11 < v11 )
        break;
      v11 += v25;
      if ( (_BYTE)result )
      {
        v15 = v23;
        v16 = v23 + v25;
        if ( v23 + v25 >= v23 )
        {
          result = *a4;
          if ( v16 > *a4 && v23 < v12 + result )
          {
            if ( v23 < result )
            {
              v22 = v23 - result;
              v23 = *a4;
              v14 = v22 + v25;
              v15 = result;
            }
            else if ( v23 > result && v16 > v12 + result )
            {
              v14 = result + (unsigned int)v12 - v23;
            }
            if ( v14 > (unsigned int)v12 )
              v14 = (unsigned int)v12;
            v17 = v15 - result;
            v25 = v14;
            if ( v14 )
            {
              do
              {
                v18 = v17 & 7;
                if ( (v17 & 7) != 0 )
                {
                  if ( v14 >= 8 )
                    v20 = -1;
                  else
                    v20 = (1 << v14) - 1;
                  v21 = v20 << v18;
                  *v13 = 1;
                  *((_BYTE *)a4 + ((unsigned __int64)v17 >> 3) + 16) |= v21;
                  *v13 = 0;
                  v14 -= (v21 & 1)
                       + (v21 >> 7)
                       + ((v21 >> 1) & 1)
                       + ((v21 >> 2) & 1)
                       + ((v21 >> 3) & 1)
                       + ((v21 >> 4) & 1)
                       + ((v21 >> 5) & 1)
                       + ((v21 >> 6) & 1u);
                  v15 += (unsigned int)(8 - v18);
                  result = (unsigned int)(8 - v18);
                  v17 += result;
                }
                else
                {
                  if ( v14 < 8 )
                    v19 = (1 << v14) - 1;
                  else
                    v19 = -1;
                  *v13 = 1;
                  *((_BYTE *)a4 + ((unsigned __int64)v17 >> 3) + 16) |= v19;
                  result = v14;
                  *v13 = 0;
                  if ( v14 > 8 )
                    result = 8LL;
                  v17 += 8;
                  v14 -= result;
                  v15 += 8LL;
                }
                v23 = v15;
                v25 = v14;
              }
              while ( v14 );
              v9 = v24;
            }
          }
        }
      }
    }
    while ( v11 < v9 );
  }
  return result;
}
