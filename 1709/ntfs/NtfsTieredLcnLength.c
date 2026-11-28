/*
 * XREFs of NtfsTieredLcnLength @ 0x1C010C8E8
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsFreeBitmapRun @ 0x1C010DB98 (NtfsFreeBitmapRun.c)
 *     NtfsInitializeMftZone @ 0x1C0131918 (NtfsInitializeMftZone.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0131BF4 (NtfsReadAheadCachedBitmap.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall NtfsTieredLcnLength(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        __int64 *a7)
{
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  __int64 *v9; // rbx
  _BOOL8 result; // rax
  __int64 v11; // r10
  __int64 v12; // r11
  bool v13; // zf
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // [rsp+10h] [rbp+8h] BYREF

  v7 = a5;
  v8 = a6;
  v9 = &v18;
  result = 0LL;
  v11 = a3 + a4 - 1;
  v12 = a3;
  v18 = 0LL;
  *a5 = -1LL;
  v13 = a7 == 0LL;
  *v8 = 0LL;
  if ( !v13 )
    v9 = a7;
  if ( a2 && *(_QWORD *)(a2 + 24) && a4 )
  {
    if ( *v9 )
      v14 = *(_QWORD **)*v9;
    else
      v14 = *(_QWORD **)(a2 + 64);
    v15 = (_QWORD *)(a2 + 64);
    while ( v14 != v15 )
    {
      if ( v14[4] )
      {
        v16 = v14[2];
        if ( v11 >= v16 )
        {
          v17 = v14[3];
          if ( v12 <= v17 )
          {
            if ( (_QWORD *)*v14 != v15 )
              result = v11 > v17;
            if ( v12 < v16 )
              v12 = v14[2];
            *v7 = v12;
            if ( v11 > v17 )
              v11 = v17;
            *v8 = v11 - v12 + 1;
            *v9 = (__int64)v14;
            return result;
          }
        }
      }
      v14 = (_QWORD *)*v14;
    }
  }
  return result;
}
