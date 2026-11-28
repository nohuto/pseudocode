/*
 * XREFs of RssInitializeIndirectionTable @ 0x1C022D988
 * Callers:
 *     RssUpdateAdapter @ 0x1C022D180 (RssUpdateAdapter.c)
 *     RssStartStaticAdapter @ 0x1C022DBEC (RssStartStaticAdapter.c)
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C022F290 (RssRemoveAllProcessorsFromAdapter.c)
 *     RssResetInitialStateHelper @ 0x1C022F394 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C022FBC8 (RssTransferProcessor.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     RssInitializeNumaScalingIndirectionTable @ 0x1C019D680 (RssInitializeNumaScalingIndirectionTable.c)
 */

__int64 __fastcall RssInitializeIndirectionTable(__int64 a1)
{
  __int64 result; // rax
  char *v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // r11d
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  unsigned __int8 i; // r10
  unsigned __int8 v9; // di
  unsigned int j; // ecx

  result = *(unsigned __int16 *)(a1 + 158);
  v3 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[result];
  if ( *(_DWORD *)(a1 + 152) == 3 )
    return RssInitializeNumaScalingIndirectionTable(a1);
  if ( !*(_BYTE *)(a1 + 160) )
    return (__int64)memset((void *)(a1 + 168), *(unsigned __int8 *)(a1 + 24), *(unsigned __int16 *)(a1 + 120));
  v4 = *(_QWORD *)(a1 + 104);
  v5 = 0;
  if ( v4 )
  {
    v6 = RssNumaNodeAffinity;
    do
    {
      v7 = 0LL;
      for ( i = 0; i < *(_BYTE *)(a1 + 162); ++i )
      {
        v9 = *(_BYTE *)(i + a1 + 24);
        result = 1LL << v9;
        if ( ((1LL << v9) & v4) != 0 && (result & v7) == 0 )
        {
          for ( j = v5; j < *(unsigned __int16 *)(a1 + 120); j += *(unsigned __int8 *)(a1 + 160) )
            *(_BYTE *)(j + a1 + 168) = v9;
          ++v5;
          v4 &= ~(1LL << v9);
          v7 |= v6[2 * *(unsigned __int16 *)&v3[64 * (unsigned __int64)v9 + 36]];
          result = v4 & v7;
          if ( (v4 & v7) == v4 )
            break;
        }
      }
    }
    while ( v4 );
  }
  return result;
}
