/*
 * XREFs of ?_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z @ 0x18033A808
 * Callers:
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x180339050 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetFirstFastBackEntry@CTravelLog@@UEAAJPEAPEAUITravelEntry@@@Z @ 0x180339280 (-GetFirstFastBackEntry@CTravelLog@@UEAAJPEAPEAUITravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::_GetFirstFastBackEntry(CTravelLog *this, struct CTravelEntry **a2)
{
  __int64 v3; // r8
  unsigned int v4; // r10d
  __int64 v5; // r8
  volatile signed __int32 *v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // edx

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 5);
  v4 = -2147467259;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 120);
    v6 = 0LL;
    v7 = 0;
    if ( v5 )
    {
      do
      {
        v8 = (*(_DWORD *)(v5 + 136) & 7) != 0;
        if ( (*(_DWORD *)(v5 + 136) & 0x40000000) != 0 )
          v8 = 2;
        if ( v8 > v7 )
        {
          v6 = (volatile signed __int32 *)v5;
          v7 = v8;
        }
        v5 = *(_QWORD *)(v5 + 120);
      }
      while ( v5 );
      if ( v6 )
      {
        _InterlockedAdd(v6 + 8, 1u);
        *a2 = (struct CTravelEntry *)v6;
        return 0;
      }
    }
  }
  return v4;
}
