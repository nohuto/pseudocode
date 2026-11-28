/*
 * XREFs of NtfsLookupCachedLcnByLength @ 0x1C010CE48
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C0131918 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsPositionCachedLcnByLength @ 0x1C010CF10 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C010D204 (NtfsGetDelWindow.c)
 */

char __fastcall NtfsLookupCachedLcnByLength(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  __int64 *v8; // rbx
  char v10; // al
  unsigned __int16 v11; // r10
  char v12; // r9
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int16 v17; // r10
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v18 = a1;
  v8 = (__int64 *)(a2 + 80);
  v10 = NtfsPositionCachedLcnByLength((int)a2 + 80, a3, (unsigned int)&a5, 0, 1, (__int64)&v18);
  v11 = v18;
  v12 = v10;
  if ( !v10 )
  {
    v13 = *((_WORD *)v8 + 27);
    if ( (unsigned __int16)v18 >= v13 )
    {
      if ( !a4 || !v13 )
        return v12;
      v11 = v13 - 1;
    }
    v12 = 1;
    if ( *(_WORD *)(v8[1] + 2LL * v11) == 0xFFFF )
    {
      v17 = *(_WORD *)NtfsGetDelWindow((_DWORD)v8, v11, v11, 0, 0LL);
      if ( !v17 )
        return 0;
      v11 = v17 - 1;
      v12 = 1;
    }
  }
  v14 = *v8;
  v15 = 3LL * *(unsigned __int16 *)(v8[1] + 2LL * v11);
  *a6 = *(_QWORD *)(*v8 + 24LL * *(unsigned __int16 *)(v8[1] + 2LL * v11));
  *a7 = *(_QWORD *)(v14 + 8 * v15 + 8);
  if ( a8 )
    *a8 = v11;
  return v12;
}
