/*
 * XREFs of NtfsAddTPUnMappedClusters @ 0x1C019AA20
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C00D91D4 (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsAddTPUnMappedClusters(__int64 a1, _RTL_BITMAP *a2, signed __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  char v8; // r11
  unsigned __int64 v9; // r10
  ULONG v10; // edi
  unsigned int v11; // ebp
  ULONG *v12; // r14
  ULONG ClearBits; // eax
  ULONG v15; // ebx
  ULONG SetBits; // eax
  ULONG v17; // r8d
  ULONG v18; // r8d
  signed __int64 v19; // r9
  int v20; // r9d
  ULONG v21; // ebx
  signed __int64 v22; // r10
  int v23; // r8d

  v4 = *(_QWORD *)(a1 + 64);
  v8 = *(_BYTE *)(v4 + 480);
  v9 = *(_QWORD *)(v4 + 8248);
  if ( a3 << v8 < v9 )
    v10 = 0;
  else
    v10 = (v9 != 0) + (unsigned int)(((a3 << v8) - v9) / *(_QWORD *)(v4 + 8216));
  if ( a4 << v8 < v9 )
    v11 = 0;
  else
    v11 = (v9 != 0) + (unsigned int)(((a4 << v8) - v9) / *(_QWORD *)(v4 + 8216));
  v12 = (ULONG *)(v4 + 8200);
  if ( RtlAreBitsSet((PRTL_BITMAP)(v4 + 8200), v10, v11 - v10 + 1) )
    return 0;
  if ( a2 )
  {
    do
    {
      ClearBits = RtlFindClearBits((PRTL_BITMAP)(v4 + 8200), 1u, v10);
      v15 = ClearBits;
      if ( ClearBits < v10 || ClearBits > v11 )
        break;
      SetBits = RtlFindSetBits((PRTL_BITMAP)(v4 + 8200), 1u, ClearBits);
      v17 = SetBits;
      if ( SetBits == -1 || SetBits < v15 )
        v17 = *v12;
      v18 = v17 - v15;
      v19 = v15
          ? *(_QWORD *)(v4 + 8248) / (unsigned __int64)*(unsigned int *)(v4 + 348)
          + *(unsigned int *)(v4 + 8224) * (unsigned __int64)(v15 - (*(_QWORD *)(v4 + 8248) != 0LL))
          : 0LL;
      if ( a3 <= v19 )
        v20 = v15
            ? *(_QWORD *)(v4 + 8248) / (unsigned __int64)*(unsigned int *)(v4 + 348)
            + *(_DWORD *)(v4 + 8224) * (v15 - (*(_QWORD *)(v4 + 8248) != 0LL))
            : 0;
      else
        v20 = a3;
      v21 = v18 + v15;
      v22 = v21
          ? *(_QWORD *)(v4 + 8248) / (unsigned __int64)*(unsigned int *)(v4 + 348)
          + *(unsigned int *)(v4 + 8224) * (unsigned __int64)(v21 - (*(_QWORD *)(v4 + 8248) != 0LL))
          : 0LL;
      v23 = a4 + 1;
      if ( a4 + 1 >= v22 )
      {
        if ( v21 )
          v23 = *(_QWORD *)(v4 + 8248) / (unsigned __int64)*(unsigned int *)(v4 + 348)
              + *(_DWORD *)(v4 + 8224) * (v21 - (*(_QWORD *)(v4 + 8248) != 0LL));
        else
          v23 = 0;
      }
      RtlSetBits(a2, v20 - a3, v23 - v20);
      v10 = v21;
      if ( v21 >= *v12 )
        break;
    }
    while ( v21 <= v11 );
  }
  return 1;
}
