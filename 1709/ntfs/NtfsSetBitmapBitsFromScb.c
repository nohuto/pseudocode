/*
 * XREFs of NtfsSetBitmapBitsFromScb @ 0x1C00A2FB0
 * Callers:
 *     NtfsSetBitmapBits @ 0x1C00A2CCC (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 */

__int64 __fastcall NtfsSetBitmapBitsFromScb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v10; // rsi
  __int64 result; // rax
  __int64 v12; // rbp
  __int64 v13; // r15
  _BYTE *v14; // r12
  signed __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned int v19; // r10d
  int v20; // r11d
  char v21; // dl
  char v22; // dl
  unsigned __int8 v23; // dl
  __int64 v24; // r9
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
    NtfsUpdateScbFromAttribute(a1, a2, a3);
  v10 = (__int64)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL);
  result = NtfsPreloadAllocation(a1, a2, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v12 = 0LL;
  v13 = (unsigned int)(8 * a5);
  if ( v10 > 0 )
  {
    v14 = a7;
    v15 = a6;
    do
    {
      result = NtfsLookupRealAllocation(a1, a2, v12, &v25, (unsigned __int64 *)&v26, 0LL, 0LL);
      v16 = v26;
      if ( v26 + v12 < v12 )
        break;
      v12 += v26;
      if ( (_BYTE)result )
      {
        v17 = v25;
        v18 = v25 + v26;
        if ( v25 + v26 > v15 && v18 >= v25 )
        {
          result = (unsigned int)v13;
          if ( v25 < v13 + v15 )
          {
            if ( v25 < v15 )
            {
              v24 = v25 - v15;
              v25 = v15;
              v16 = v24 + v26;
              v17 = v15;
            }
            else if ( v25 > v15 && v18 > v13 + v15 )
            {
              v16 = v15 + (unsigned int)v13 - v25;
            }
            if ( v16 > (unsigned int)v13 )
              v16 = (unsigned int)v13;
            v19 = v17 - v15;
            v26 = v16;
            if ( v16 )
            {
              do
              {
                v20 = v19 & 7;
                if ( (v19 & 7) != 0 )
                {
                  if ( v16 >= 8 )
                    v22 = -1;
                  else
                    v22 = (1 << v16) - 1;
                  v23 = v22 << v20;
                  *v14 = 1;
                  *(_BYTE *)(((unsigned __int64)v19 >> 3) + a4 + 16) |= v23;
                  *v14 = 0;
                  v16 -= (v23 & 1)
                       + ((v23 >> 5) & 1)
                       + ((v23 >> 6) & 1)
                       + ((v23 >> 1) & 1)
                       + ((v23 >> 2) & 1)
                       + ((v23 >> 3) & 1)
                       + ((v23 >> 4) & 1)
                       + (v23 >> 7);
                  result = (unsigned int)(8 - v20);
                  v17 += result;
                  v19 -= v20;
                }
                else
                {
                  if ( v16 < 8 )
                    v21 = (1 << v16) - 1;
                  else
                    v21 = -1;
                  *v14 = 1;
                  *(_BYTE *)(((unsigned __int64)v19 >> 3) + a4 + 16) |= v21;
                  result = v16;
                  *v14 = 0;
                  if ( v16 > 8 )
                    result = 8LL;
                  v16 -= result;
                  v17 += 8LL;
                }
                v19 += 8;
                v25 = v17;
                v26 = v16;
              }
              while ( v16 );
              v15 = a6;
            }
          }
        }
      }
    }
    while ( v12 < v10 );
  }
  return result;
}
