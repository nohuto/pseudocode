/*
 * XREFs of NtfsSetBitmapBitsFromScb @ 0x1C01A0880
 * Callers:
 *     NtfsSetBitmapBits @ 0x1C01A0480 (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

char __fastcall NtfsSetBitmapBitsFromScb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        int a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r15
  _BYTE *v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned int v20; // r10d
  int v21; // r11d
  char v22; // dl
  unsigned __int8 v23; // dl
  char v24; // dl
  __int64 v26; // [rsp+40h] [rbp-38h] BYREF
  __int64 v27; // [rsp+88h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
    NtfsUpdateScbFromAttribute(a1, a2, a3, a4);
  v10 = (__int64)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL);
  LOBYTE(v11) = NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v12 = 0LL;
  v13 = (unsigned int)(8 * a5);
  if ( v10 > 0 )
  {
    v14 = a7;
    v15 = a6;
    do
    {
      LOBYTE(v11) = NtfsLookupRealAllocationInternal(a1, a2, 0, v12, &v26, &v27, 0LL, 0LL);
      v16 = v27;
      if ( v27 + v12 < v12 )
        break;
      v12 += v27;
      if ( (_BYTE)v11 )
      {
        v17 = v26;
        v18 = v26 + v27;
        if ( v26 + v27 >= v26 && v18 > v15 )
        {
          LOBYTE(v11) = v13;
          if ( v26 < v13 + v15 )
          {
            if ( v26 >= v15 )
            {
              if ( v26 > v15 && v18 > v13 + v15 )
                v16 = v15 + (unsigned int)v13 - v26;
            }
            else
            {
              v19 = v26 - v15;
              v26 = v15;
              v16 = v19 + v27;
              v17 = v15;
            }
            if ( v16 > (unsigned int)v13 )
              v16 = (unsigned int)v13;
            v20 = v17 - v15;
            v27 = v16;
            if ( v16 )
            {
              do
              {
                v21 = v20 & 7;
                if ( (v20 & 7) != 0 )
                {
                  if ( v16 < 8 )
                    v22 = (1 << v16) - 1;
                  else
                    v22 = -1;
                  v23 = v22 << v21;
                  *v14 = 1;
                  *(_BYTE *)(((unsigned __int64)v20 >> 3) + a4 + 16) |= v23;
                  *v14 = 0;
                  v16 -= (v23 & 1)
                       + (v23 >> 7)
                       + ((v23 >> 1) & 1)
                       + ((v23 >> 2) & 1)
                       + ((v23 >> 3) & 1)
                       + ((v23 >> 4) & 1)
                       + ((v23 >> 5) & 1)
                       + ((v23 >> 6) & 1u);
                  v17 += (unsigned int)(8 - v21);
                  LOBYTE(v11) = 8 - v21;
                  v20 += 8 - v21;
                }
                else
                {
                  if ( v16 < 8 )
                    v24 = (1 << v16) - 1;
                  else
                    v24 = -1;
                  *v14 = 1;
                  *(_BYTE *)(((unsigned __int64)v20 >> 3) + a4 + 16) |= v24;
                  v11 = v16;
                  *v14 = 0;
                  if ( v16 > 8 )
                    v11 = 8LL;
                  v20 += 8;
                  v16 -= v11;
                  v17 += 8LL;
                }
                v26 = v17;
                v27 = v16;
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
  return v11;
}
