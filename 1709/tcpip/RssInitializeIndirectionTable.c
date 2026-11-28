/*
 * XREFs of RssInitializeIndirectionTable @ 0x1C0241B00
 * Callers:
 *     RssStartStaticAdapter @ 0x1C024122C (RssStartStaticAdapter.c)
 *     RssUpdateAdapter @ 0x1C024131C (RssUpdateAdapter.c)
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C024324C (RssRemoveAllProcessorsFromAdapter.c)
 *     RssResetInitialStateHelper @ 0x1C0243350 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0243B88 (RssTransferProcessor.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     RssInitializeNumaScalingIndirectionTable @ 0x1C01AEDA0 (RssInitializeNumaScalingIndirectionTable.c)
 */

unsigned __int64 __fastcall RssInitializeIndirectionTable(__int64 a1)
{
  unsigned __int64 result; // rax
  char *v3; // r8
  __int64 v4; // rdx
  unsigned int v5; // r11d
  unsigned int j; // ecx
  __int64 v7; // rbx
  unsigned __int8 i; // r10
  unsigned __int8 v9; // di

  result = *(unsigned __int16 *)(a1 + 158);
  v3 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[result];
  if ( *(_DWORD *)(a1 + 152) == 3 )
    return RssInitializeNumaScalingIndirectionTable(a1);
  if ( !*(_BYTE *)(a1 + 160) )
    return (unsigned __int64)memset((void *)(a1 + 168), *(unsigned __int8 *)(a1 + 24), *(unsigned __int16 *)(a1 + 120));
  v4 = *(_QWORD *)(a1 + 104);
  v5 = 0;
  while ( v4 )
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
        v7 |= *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v3[64 * (unsigned __int64)v9 + 36]);
        result = v4 & v7;
        if ( (v4 & v7) == v4 )
          break;
      }
    }
  }
  return result;
}
